#include "player.h"

Player::Player() 
{
    std::cout << "Player init" << std::endl; velocity = 0;
}


Player::Player(int _x, int _y) 
{
    std::cout << "Player init with position " << _x << " " << _y << std::endl;
    x = _x;
    y = _y;
    velocity = 0;
}


void Player::update() 
{
    velocity += gravity * GetFrameTime();

    bool jumped = (IsKeyPressed(KEY_UP) || IsKeyPressed(KEY_SPACE));
    if (jumped) {
        velocity = jump_velocity;
    }

    Clamp(velocity, jump_velocity, max_velocity);

    y += velocity;
}


void Player::render() 
{
    DrawRectangle(x, y, w, h, WHITE);
}


Rectangle Player::get_player_rec() 
{
    return Rectangle {
        (float)x, 
        (float)y, 
        (float)w, 
        (float)h
    };
}
