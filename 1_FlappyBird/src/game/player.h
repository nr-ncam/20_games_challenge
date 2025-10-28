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
    int w = 20, h = 20;
private:
    float velocity;
    float max_velocity = 10;
    float jump_velocity = -4;
    float gravity = 20;
};
