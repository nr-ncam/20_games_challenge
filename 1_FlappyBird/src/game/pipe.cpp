#include "pipe.h"

Pipe::Pipe() 
{
    std::cout << "Default Pipe init. Wrong!" << std::endl;
}


Pipe::Pipe(int _x) 
{
    std::cout << "Pipe init at " << _x << std::endl;
    start_x = _x;

    /* Setting up the upper part */
    upper_part = Rectangle();
    upper_part.width = width;
    upper_part.y = 0;

    /* Setting up the lower part */
    lower_part = Rectangle();
    lower_part.width = width;

    /* lol */
    respawn();
}


void Pipe::update() 
{
    x -= velocity_x * GetFrameTime();

    upper_part.x = x;
    lower_part.x = x;
    
    //std::cout << x << std::endl;
}


void Pipe::render() 
{
    DrawRectangleRec(upper_part, WHITE);
    DrawRectangleRec(lower_part, WHITE);
}


void Pipe::respawn() 
{
    /* The x pipes spawn at is constant */
    x = start_x;

    /* Randomly offset the pipe on the y axis, but so that you can always see both parts */
    gap_start = GetRandomValue(gap_border_offset, 
                               GetScreenHeight() - vertical_gap - gap_border_offset);
    
    /* Applying the y offset */
    /* The upper part is just resized instead of actually moved lol */
    upper_part.height = gap_start;
    lower_part.y = gap_start + vertical_gap;
    lower_part.height = GetScreenHeight();

    enabled = true;
}


int Pipe::get_x() 
{
    return x;
}


bool Pipe::collides_with_player(Rectangle player_rec) 
{
    if(CheckCollisionRecs(player_rec, upper_part) ||
       CheckCollisionRecs(player_rec, lower_part)) {
        return true;
    }

    return false;
}
