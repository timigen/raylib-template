#include "raylib.h"

int main(void) {
    SetConfigFlags(FLAG_FULLSCREEN_MODE);
    InitWindow(0, 0, "raylib template");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(BLACK);
        DrawText("raylib template", 20, 20, 20, LIGHTGRAY);
        EndDrawing();
    }

    CloseWindow();

    return 0;
}
