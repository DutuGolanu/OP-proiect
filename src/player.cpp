#include "../include/player.h"
#include <raylib.h>


void Player::Update(){
    float delta = GetFrameTime();
    float dir = getDir();
    if (dir < 0.0f) {
        facingRight = false;
    } else if (dir > 0.0f) {
        facingRight = true;
    }
    if (dir) state = AnimState::WALK;
    else state = AnimState::IDLE;
    Player::movePlayer(delta,dir);
    switch(state){   
        case Player::AnimState::IDLE:
            rowIndex = 0;
            numFrames = 3;
            frameDuration = 0.4f;
            break;
        case Player::AnimState::WALK:
            rowIndex = 13;
            numFrames = 6;
            frameDuration = 0.1f;
            break;
    }
    if (prev_state != state){
        currentFrame = 0;
        frameRec.x = 0;
    }
    frameTimer+=delta;
        if(frameTimer>=frameDuration){
            frameTimer-=frameDuration;
            if(currentFrame<numFrames-1) currentFrame++;
            else currentFrame = 0;
            frameRec.x = currentFrame*frameWidth;
        }
    frameRec.y = frameHeight*rowIndex;
    frameRec = {
        frameRec.x,
        frameRec.y,
        facingRight ? -frameWidth : frameWidth,
        frameHeight
    };
    prev_state = state;
    destRec.x = pos.x;
    destRec.y = pos.y;
    DrawTexturePro(playerTexture,frameRec,destRec, Vector2{0.0f,0.0f} ,0.0f,WHITE);

}
Player::~Player(){
    UnloadTexture(playerTexture);

}
float Player::getDir(){
    if(IsKeyDown(KEY_A))
        return -1.0f;
    if(IsKeyDown(KEY_D))
        return 1.0f;
    return 0.0f;
}
void Player::movePlayer(float delta,float dir){
    pos.x += dir * moveSpeed * delta;
}