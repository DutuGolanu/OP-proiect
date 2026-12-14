//#include <iostream>
//#include <array>
#include "raylib.h"
#include "../include/player.h"

class Item{
    private:
        Vector2 pos;
        Texture2D gunTexture;
    public:
        
};

/*Item MakeGun(Vector2 gunPos){
    Item gun;
    return gun;
}*/

int main() {
    const int screenWidth = 800;
    const int screenHeight = 450;    
    InitWindow(screenWidth, screenHeight, "raylib basic window");
    SetTargetFPS(60);             
    Vector2 mousePos;
    Player player;
    //Item gun = MakeGun(player.pos);
    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(RAYWHITE);
        player.Update();
        mousePos = GetMousePosition();
        EndDrawing();
    }
    CloseWindow();  
    return 0;
}
