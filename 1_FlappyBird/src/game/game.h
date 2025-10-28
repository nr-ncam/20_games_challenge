#pragma once

#include "raylib.h"
#include <iostream>

#include "../main.h"
#include "player.h"
#include "pipe.h"

class Game {
public:
    Game();
    void update();
    void render();
private:
    Rectangle floor;

    Pipe* pipes[5];

    Player* player;
};
