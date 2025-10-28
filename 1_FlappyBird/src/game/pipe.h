#include <iostream>

#include "raylib.h"

class Pipe {
public:
    Pipe();
    Pipe(int _x);
    void render();

    void respawn();
private:
    Rectangle upper_part;
    Rectangle lower_part;

    int x;
    int start_x;

    int gap_start = 0;
    int vertical_gap = 100;

    void randomize_gap();
};
