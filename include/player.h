#pragma once

#include "raylib.h"

class Player{
    private:
        enum class AnimState{
            IDLE,
            WALK
        };
        void movePlayer(float delta,float dir);
        float getDir();
        float moveSpeed = 200.0f;
        Texture2D playerTexture;
        float frameHeight = playerTexture.height/24.0f;
        float frameWidth= playerTexture.width/8.0f;
        float frameTimer=0.f;
        float frameDuration = 0.12f;
        float scale = 5.0f;
        float delta;
        int currentFrame = 0;
        int numFrames = 8;
        int rowIndex;
        bool facingRight = false;
        AnimState state = AnimState::IDLE;
        AnimState prev_state = AnimState::IDLE;
        Rectangle frameRec = {0.0f,frameHeight*9,frameWidth,frameHeight};
        Rectangle destRec = {pos.x,pos.y,frameWidth*scale,frameHeight*scale};

    public:
        Vector2 pos;
        Player(): pos{static_cast<float>(GetScreenWidth())/2.0f,
            static_cast<float>(GetScreenHeight()/2.0f)},
            playerTexture(LoadTexture("assets/Horse Pack/Horses/1.png")) {};
        ~Player();
        void Update();
};

