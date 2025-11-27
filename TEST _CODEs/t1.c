#include "raylib.h"

int main() {
    InitWindow(400, 200, "Button Example");

    Rectangle btn = { 150, 80, 100, 40 };

    while (!WindowShouldClose()) {
        if (CheckCollisionPointRec(GetMousePosition(), btn) && IsMouseButtonPressed(MOUSE_LEFT_BUTTON)) {
            printf("Button clicked!\n");
        }

        BeginDrawing();
            ClearBackground(RAYWHITE);
            DrawRectangleRec(btn, LIGHTGRAY);
            DrawText("Click Me", 160, 90, 20, DARKGRAY);
        EndDrawing();
    }

    CloseWindow();
}
