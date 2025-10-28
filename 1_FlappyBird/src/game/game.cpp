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
}

void Game::update() {
    player->update();
}

void Game::render() {
    DrawRectangleRec(floor, WHITE);

    player->render();
}
