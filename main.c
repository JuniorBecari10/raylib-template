#include "include/raylib.h"

#define WIDTH 950
#define HEIGHT 600

void tick(void) {
    
}

void render(void) {
    
}

void clear(void) {
    DrawRectangle(0, 0, WIDTH, HEIGHT, BLACK);
}

int main(void) {
    InitWindow(WIDTH, HEIGHT, "Game");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        tick();
        BeginDrawing();
        clear();
        render();
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
