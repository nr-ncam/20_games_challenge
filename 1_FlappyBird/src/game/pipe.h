#pragma once 

#include <iostream>
#include "raylib.h"
#include "raymath.h"

class Pipe {
public:
    Pipe();
    Pipe(int _x);

    void update();
    void render();

    void respawn();

    int get_x();

    bool collides_with_player(Rectangle player_rec);
    bool enabled = true;
private:
    Rectangle upper_part;
    Rectangle lower_part;

    int x;
    int start_x;
    int velocity_x = 80;

    int width = 60;

    int gap_start = 0;
    int vertical_gap = 100;
    int gap_border_offset = 20;
};
