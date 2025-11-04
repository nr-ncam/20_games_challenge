#pragma once

#include <iostream>
#include "raylib.h"
#include "raymath.h"

class Player {
public:
    Player();
    Player(float x, float y);
    void update();
    void render();
    ~Player();

    Rectangle get_hitbox();
    
    void hit_ground(float ground_y);

    bool grounded = false;
private:
    Rectangle hitbox;
    void init_hitbox(float x, float y);

    Vector2 velocity;
    const float max_fly_speed = 360;
    const float max_fall_speed = 900;
    const float fly_speed = 60;
    const float fall_speed = 40;
};
