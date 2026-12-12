#include "../include/player.h"


void Player::Update(){
    Player::movePlayer();
    DrawCircle(posX,posY,radius,color);

}

void Player::movePlayer(){
    if(IsKeyDown(KEY_A))
        posX-=moveSpeed;
    if(IsKeyDown(KEY_D))
        posX+=moveSpeed;
    if(IsKeyDown(KEY_W))
        posY-=moveSpeed;
    if(IsKeyDown(KEY_S))
        posY+=moveSpeed;
}