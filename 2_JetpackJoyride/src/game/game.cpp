#include "game.h"

Game::Game() 
{
    std::cout << "game" << std::endl;

    setup_floor();

    player = new Player(80, 80);
}

void Game::update() 
{
    /* Player self logic */
    if (player != nullptr)
        player->update();

    /* Player floor collision */
    if (
        CheckCollisionRecs(floor.hitbox, player->get_hitbox()) &&
        !player->grounded
    ) 
    {
        player->hit_ground(floor.hitbox.y);
    }
}

void Game::render() 
{
    render_floor();

    if (player != nullptr)
        player->render();
}

Game::~Game() 
{
    delete player;
    player = nullptr;
}

void Game::setup_floor() 
{
    int floor_height = 40;

    floor.hitbox = Rectangle {
        (float) 0,
        (float)(GetScreenHeight() - floor_height),
        (float)GetScreenWidth(),
        (float)floor_height
    };
}

void Game::render_floor() 
{
    DrawRectangleRec(floor.hitbox, WHITE);
}
