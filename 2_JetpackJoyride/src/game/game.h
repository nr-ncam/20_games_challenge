#pragma once 

#include <iostream>
#include "raylib.h"
#include "player.h"

typedef struct {
    Rectangle hitbox;
} Floor;

class Game {
public:
    Game();
    void update();
    void render();
    ~Game();
private:
    Floor floor;
    void setup_floor();
    void render_floor();

    Player* player = nullptr;
};
