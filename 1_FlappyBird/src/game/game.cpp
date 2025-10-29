#include "game.h"
#include <raylib.h>


Game::Game() 
{
    std::cout << "Game init" << std::endl;

    /* Floor */
    floor = Rectangle();
    floor.x = 0;
    floor.width = GetScreenWidth();
    floor.height = 40;
    floor.y = GetScreenHeight() - floor.height;
}


void Game::game_start()
{
    score = 0;
    pipes_spawned = 0;

    /* Player */
    player = new Player(120, GetScreenHeight() / 2 - 40);

    /* Pipes */ 
    for(int i = 0; i < pipes_amount; i++) {
        pipes[i] = nullptr;
    }

    spawn_pipe();

    playing = true;
}


void Game::update() 
{
    if(playing) {
        update_game();
    }
    else {
        update_menu();
    }
}


/* holy fuck it looks so jankyyyy*/
void Game::update_game() 
{
    /* lowk i should probably move this to a separate function */
    /* pipe logic */
    for(int i = 0; i < pipes_amount; i++) {
        if(pipes[i] == nullptr)
            continue;

        /* Check for collision. Game over logic? */

        if(pipes[i]->collides_with_player(player->get_player_rec())) {
            game_over();
            return;
        }

        /* Add score */
        if(pipes[i]->get_x() < player->get_player_rec().x && pipes[i]->enabled) {
            pipes[i]->enabled = false;
            score++;
            spawn_pipe();
        }

        pipes[i]->update();
    }

    /* Floor logic */
    if(CheckCollisionRecs(player->get_player_rec(), floor)) {
        game_over();
        return;
    }

    /* Ceiling logic*/
    if(player->get_player_rec().y < 0) {
        game_over();
        return;
    }
    
    /* Player logic. Nice and simple */
    player->update();
}


void Game::update_menu()
{
    if(IsKeyPressed(KEY_SPACE) || IsKeyPressed(KEY_UP)) {
        game_start();
    }
}


void Game::render() 
{
    if(playing) {
        render_game();
    }
    else {
        render_menu();
    }
}


void Game::render_game()
{
    DrawRectangleRec(floor, WHITE);

    for(int i = 0; i < pipes_amount; i++) {
        if(pipes[i] == nullptr)
            continue;

        pipes[i]->render();
    }

    player->render();

    DrawRectangle(GetScreenWidth() / 2 - 30, 0, 30*2, 30, ColorAlpha(BLACK, 0.5));

    DrawText(std::to_string(score).c_str(), 
             GetScreenWidth() / 2 - 8, 
             0,
             32, 
             WHITE);
}


void Game::render_menu()
{
    DrawText("Flappy Bird", GetScreenWidth() / 2, GetScreenHeight() / 3, 48, WHITE);
    DrawText("Space or UpArrow to jump", GetScreenWidth() / 2, GetScreenHeight() / 2, 20, WHITE);
}


void Game::game_over() 
{
    std::cout << "Game Over" << std::endl;
    playing = false;

    delete player;
    player = nullptr;
}


void Game::spawn_pipe() 
{
    Pipe* pipe = nullptr;

    leftest_pipe++;
    if (leftest_pipe >= pipes_amount) leftest_pipe = 0;
 
    if(pipes_spawned < pipes_amount) {
        std::cout << "Spawning new pipe" << std::endl;

        pipe = new Pipe(pipe_start_x);
        pipes[leftest_pipe] = pipe;
        pipes_spawned++;
    }
    else {
        std::cout << "Reusing old pipe" << std::endl;

        pipe = pipes[leftest_pipe];
        pipe->respawn();
    }
}
