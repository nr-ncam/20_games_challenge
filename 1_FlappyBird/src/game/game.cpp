#include "game.h"

Game::Game() {
    std::cout << "Game init" << std::endl;

    /* Floor */
    floor = Rectangle();
    floor.x = 0;
    floor.width = GetScreenWidth();
    floor.height = 40;
    floor.y = GetScreenHeight() - floor.height;

    /* Player */
    player = new Player(120, GetScreenHeight() / 2 - 40);

    /* Pipes */ 
    for(int i = 0; i < pipes_amount; i++) {
        pipes[i] = nullptr;
    }

    spawn_pipe();
}

void Game::update() {
    for(int i = 0; i < pipes_amount; i++) {
        if(pipes[i] == nullptr)
            continue;

        pipes[i]->update();
    }
    
    player->update();
}

void Game::render() {
    DrawRectangleRec(floor, WHITE);

    for(int i = 0; i < pipes_amount; i++) {
        if(pipes[i] == nullptr)
            continue;

        pipes[i]->render();
    }

    player->render();
}

void Game::spawn_pipe() {
    Pipe* pipe = nullptr;

    leftest_pipe++;
    if (leftest_pipe >= pipes_amount) leftest_pipe = 0;
 
    if(pipes_spawned < pipes_amount) {
        std::cout << "Spawning new pipe" << std::endl;

        pipe = new Pipe(pipe_start_x);
        pipes[leftest_pipe] = pipe;
        pipes_spawned++;
    }
    else {
        std::cout << "Reusing old pipe" << std::endl;

        pipe = pipes[leftest_pipe];
        pipe->respawn();
    }
}
