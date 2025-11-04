#include "main.h"

/* PROTOTYPES */
void update();
void render();
/* ----- */

/* VARIABLES */
const int WINDOW_WIDTH = 640;
const int WINDOW_HEIGHT = 480;
const char* WINDOW_TITLE = "2 - JetpackJoyride";
int target_fps = 60;

Game* game = nullptr;
/* ----- */ 

int main (int argc, char *argv[]) {
    InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, WINDOW_TITLE);
    InitAudioDevice();
    SetTargetFPS(target_fps);

    game = new Game();

    while(!WindowShouldClose()) { 
        update();
        render();
    }

    delete game;
    CloseAudioDevice();
    CloseWindow();

    return 0;
}

void update() {
    game->update();
}

void render() {
    BeginDrawing();

    ClearBackground(BLACK);

    game->render();

    EndDrawing();
}

