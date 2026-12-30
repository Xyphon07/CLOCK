#include "raylib.h"
#include "raymath.h"
#define CLOCK_IMPLEMENTATION
#include "clock.h"
#define window_height 540
#define window_width 740
#define pixeloffset 20
#define thickness 10.00
#define height GetScreenHeight()
#define width GetScreenwidth()
#define mesh  GOLD
#define color CLITERAL(Color){ 0, 82, 172, 255 } 
#define BACKGROUND_COLOR BLACK
int main() {
    SetConfigFlags(0x00000004);
    InitWindow(window_width, window_height, "FIBONACCI CLOCK");
    Color color1=RAYWHITE;
    Color color2=RAYWHITE;
    Color color3=RAYWHITE;
    Color color4=RAYWHITE;
    Color color5=RAYWHITE;
    float x=17.0f;
    float y=7.0f;
    float z=1.0f;
    Camera camera = { 0 };
    camera.position = (Vector3){ x, y, z }; 
    camera.target = (Vector3){ 0.0f, 0.0f, 0.0f };      
    camera.up = (Vector3){ 0.0f, 5.0f, 0.0f };          
    camera.fovy = 45.0f;                                
    camera.projection = CAMERA_PERSPECTIVE;  
    Vector3 position={ 0.0f, 0.0f, 0.0f };
    Vector3 size={ 5.0f, 5.0f, 5.0f };
    //------------------------------------
    Vector3 position2={ 0.0f, -1.0f, 4.0f };
    Vector3 size2={ 5.0f, 3.0f, 3.0f };
    //------------------------------------
    Vector3 position3={ 0.0f, 1.5f, 4.5f };
    Vector3 size3={ 5.0f, 2.0f, 2.0f };
    //------------------------------------
    Vector3 position4={ 0.0f, 2.0f, 3.0f };
    Vector3 size4={ 5.0f, 1.0f, 1.0f };
    //------------------------------------
    Vector3 position5={ 0.0f, 1.0f, 3.0f };
    Vector3 size5={ 5.0f, 1.0f, 1.0f };
    //------------------------------------
    Vector3 position0={ 0.0f, -3.0f, 0.0f };
    Vector3 size0={ 1000.0f, 1.0f, 1000.0f };
    //------------------------------------
    SetTargetFPS(60); 
    while (!WindowShouldClose())
    {
        int m = min()/5;
        int h = (hour()<=12)? hour() : hour()-12;
        int diff=(m-h>=0)? m-h : h-m;
        int diff_h=h-diff;
        int diff_m=m-diff;

        if(diff>=5) color1=BLUE;
        else if(diff>=3 && diff<5) color2=BLUE;
        else if(diff==2) color3=BLUE;
        else if(diff==1) color4=BLUE;
        //==============================================
        if(diff_h>=5) color1=RED;
        else if(diff_h>=3 && diff_h<5) color2=RED;
        else if(diff_h==2) color3=RED;
        else if(diff_h==1) color4=RED;
        //===============================================
         if(diff_m>=5) color1=GREEN;
        else if(diff_m>=3 && diff_m<5) color2=GREEN;
        else if(diff_m==2) color3=GREEN;
        else if(diff_m==1) color4=GREEN;
        if(IsKeyPressedRepeat(87)){
            camera.position = (Vector3){ x, y+=1, z }; 
        }
        if(IsKeyPressedRepeat(83)){
            camera.position = (Vector3){ x, y-=1, z }; 
        }
        if(IsKeyPressedRepeat(65)){
            camera.position = (Vector3){ x+=1, y, z }; 
        }
        if(IsKeyPressedRepeat(68)){
            camera.position = (Vector3){ x-=1, y, z }; 
        }
        if(IsKeyPressedRepeat(69)){
            camera.position = (Vector3){ x, y, z+=1 }; 
        }
        if(IsKeyPressedRepeat(81)){
            camera.position = (Vector3){ x, y, z-=1 }; 
        }
        

        BeginDrawing();
BeginMode3D(camera);
            ClearBackground(BACKGROUND_COLOR);
             DrawCubeV( position0,  size0, color); 
            DrawCubeWiresV( position0,  size0, mesh);
            //-----------------------------------------
            DrawCubeV( position,  size, color1); 
            DrawCubeWiresV( position,  size, mesh);
            //------------------------------------------
            DrawCubeV( position2,  size2, color2); 
            DrawCubeWiresV( position2,  size2, mesh);
            //------------------------------------------
            DrawCubeV( position3,  size3, color3); 
            DrawCubeWiresV( position3,  size3, mesh);
            //-----------------------------------------
            DrawCubeV( position4,  size4, color4); 
            DrawCubeWiresV( position4,  size4, mesh);
            //-----------------------------------------
            DrawCubeV( position5,  size5, color5); 
            DrawCubeWiresV( position5,  size5, mesh);
            
            EndMode3D();
            DrawFPS(10, 10);
         DrawText(TextFormat("%d",diff), 50, 50, 100, RED); 
        EndDrawing();
        
    }
    

    CloseWindow();

    return 0;
}

