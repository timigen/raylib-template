#include "sim.h"
#include "raylib.h"

const int FONT_SIZE = 10;
const int TARGET_FPS = 120;
int WIDTH;
int HEIGHT;

void sim_run() {
  SetConfigFlags(FLAG_FULLSCREEN_MODE);
  InitWindow(0, 0, "raylib 2D");
  SetTargetFPS(TARGET_FPS);

  WIDTH = GetRenderWidth();
  HEIGHT = GetRenderHeight();

  while (!WindowShouldClose()) {
    float dt = GetFrameTime();
    sim_step(dt);
  }

  CloseWindow();
  return;
}

void sim_step(float dt) {
  BeginDrawing();
  ClearBackground(BLACK);
  DrawFPS(10, 10);
  DrawText(TextFormat("%d x %d", WIDTH, HEIGHT), 10, 30, FONT_SIZE, RED);
  DrawText("raylib template", 10, 40, 20, LIGHTGRAY);

  EndDrawing();
}
