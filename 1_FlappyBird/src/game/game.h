#pragma once

#include "raylib.h"
#include <iostream>
#include <vector>

#include "../main.h"
#include "player.h"
#include "pipe.h"

class Game {
public:
    Game();
    void update();
    void render();
    void spawn_pipe();
private:
    Rectangle floor;

    static const int pipes_amount = 5;
    int pipes_spawned = 0;
    int pipe_start_x = GetScreenWidth();
    int leftest_pipe = -1;
    Pipe* pipes[pipes_amount];

    Player* player;
};
