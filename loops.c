#include "stdio.h"
#include "windows.h"

void gotoxy(int x, int y){
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void main(){
    int x, y;

    for(x = 0; x <= 90; x++){
        system("cls");
        gotoxy(x, 0);
        printf("fritzhyrrie yordan");
    }

    for(y = 0; y <= 35; y++){
        system("cls");
        gotoxy(90, y);
        printf("fritzhyrrie yordan");
    }

    for(x = 89; x >= 0; x--){
        system("cls");
        gotoxy(x, 35);
        printf("fritzhyrrie yordan");
    }

    for(y = 34; y >= 0; y--){
        system("cls");
        gotoxy(0, y);
        printf("fritzhyrrie yordan");
    }
}
