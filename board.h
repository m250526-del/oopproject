#pragma once
#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

class board {
private:
    // Board layout
    string label[15][15];
    int bg[15][15];
    int fg[15][15];

 
    int pr[4][4], pc[4][4];
    char psym[4][4];
    int pcolor[4][4];
    int pid[4][4];

    // Console handler
    HANDLE hConsole;

public:

    void setColor(int fgColor, int bgColor);
    void initBoard();
    void initPieces();
    void draw();
};