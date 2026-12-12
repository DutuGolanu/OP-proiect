#pragma once

#include "raylib.h"

class Player{
    private:
        void movePlayer();
        int posX,posY,moveSpeed = 20;
        float radius;
        Color color;
    public:
        Player(): posX(GetScreenWidth()/2), posY(GetScreenHeight()/2), radius(10.0f), color(BLACK) {};
        void Update();
};

