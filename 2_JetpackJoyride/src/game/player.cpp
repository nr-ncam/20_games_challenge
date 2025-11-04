#include "player.h"

Player::Player() 
{
    init_hitbox(0,0);
}

Player::Player(float x, float y) 
{
    init_hitbox(x,y);
}

void Player::update() 
{
    /* Flying on spacebar 
     * If we hold SPACE, we fly up
     * else, we fall
     * duh*/
    if (IsKeyDown(KEY_SPACE)) {
        velocity.y -= fly_speed;

        if (grounded)
            grounded = false;
    }
    else if (!grounded) {
        velocity.y += fall_speed;
    }

    /* Max velocity */
    velocity.y = Clamp(velocity.y, -max_fly_speed, max_fall_speed);

    /* Velocity logic */
    hitbox.x += velocity.x * GetFrameTime();
    hitbox.y += velocity.y * GetFrameTime();
}

void Player::render() 
{
    DrawRectangleRec(hitbox, WHITE);
}

Player::~Player() 
{

}

Rectangle Player::get_hitbox() 
{
    return Rectangle(hitbox);
}

void Player::hit_ground(float ground_y) 
{
    grounded = true;
    velocity.y = 0;
    hitbox.y = ground_y - hitbox.height;
}

void Player::init_hitbox(float x, float y) 
{
    hitbox = Rectangle {
        x,
        y,
        40, 
        40
    };
}
