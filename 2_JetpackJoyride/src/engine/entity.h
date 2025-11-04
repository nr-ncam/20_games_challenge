#pragma once

#include "raylib.h"

class Entity {
public:
    Vector2 position;

    Entity();
    virtual void update();
    virtual void render();
    ~Entity();
};
