#pragma once

#include <iostream>
#include "raylib.h"
#include "raymath.h"

class Player {
public:
    Player();
    Player(int x, int y);

    void update();
    void render();

    int x, y;
    int w = 40, h = 40;
private:
    float velocity;
    float max_velocity = 40;
    float jump_velocity = -10;
    float gravity = 40;
};
