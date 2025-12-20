#include "sim.h"
#include "ecs.h"
#include <raylib.h>
#include <stdlib.h>
#include <time.h>

const int FONT_SIZE = 10;
const int TARGET_FPS = 120;
int WIDTH;
int HEIGHT;

Color random_color() {
  Color colors[] = {RED,    GREEN, BLUE,    YELLOW,  ORANGE,
                    PURPLE, PINK,  MAGENTA, SKYBLUE, LIME};
  return colors[rand() % 10];
}

void spawn_objects(int count) {
  for (int i = 0; i < count; i++) {
    Entity e = ecs_create_entity();

    positions[e].x = (float)(rand() % WIDTH);
    positions[e].y = (float)(rand() % HEIGHT);

    velocities[e].vx = ((float)(rand() % 200) - 100.0f);
    velocities[e].vy = ((float)(rand() % 200) - 100.0f);

    renderables[e].color = random_color();
    renderables[e].radius = 10.0f + (float)(rand() % 20);
  }
}

void update_movement(float dt) {
  for (int i = 0; i < ECS_MAX_ENTITIES; i++) {
    if (!active[i])
      continue;

    positions[i].x += velocities[i].vx * dt;
    positions[i].y += velocities[i].vy * dt;
  }
}

void update_screen_wrap() {
  for (int i = 0; i < ECS_MAX_ENTITIES; i++) {
    if (!active[i])
      continue;

    if (positions[i].x < 0)
      positions[i].x = WIDTH;
    if (positions[i].x > WIDTH)
      positions[i].x = 0;
    if (positions[i].y < 0)
      positions[i].y = HEIGHT;
    if (positions[i].y > HEIGHT)
      positions[i].y = 0;
  }
}

void render_objects() {
  for (int i = 0; i < ECS_MAX_ENTITIES; i++) {
    if (!active[i])
      continue;

    DrawCircle((int)positions[i].x, (int)positions[i].y, renderables[i].radius,
               renderables[i].color);
  }
}

void sim_run() {
  srand(time(NULL));

  SetConfigFlags(FLAG_FULLSCREEN_MODE);
  InitWindow(0, 0, "raylib 2D");
  SetTargetFPS(TARGET_FPS);

  WIDTH = GetRenderWidth();
  HEIGHT = GetRenderHeight();

  ecs_init();
  spawn_objects(10);

  while (!WindowShouldClose()) {
    float dt = GetFrameTime();
    sim_step(dt);
  }

  CloseWindow();
}

void sim_step(float dt) {
  update_movement(dt);
  update_screen_wrap();

  BeginDrawing();
  ClearBackground(BLACK);

  render_objects();

  DrawFPS(10, 10);
  DrawText(TextFormat("%d x %d", WIDTH, HEIGHT), 10, 30, FONT_SIZE, RED);
  DrawText(TextFormat("Objects: %d", ecs_entity_count()), 10, 50, FONT_SIZE,
           GREEN);

  EndDrawing();
}
