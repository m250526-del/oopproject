#include "board.h"
#include "player.h"
#include "windows.h"
#include <iostream>
using namespace std;

int main() {
    //srand(time(0));  
    board b;
    cout << "\n\n\n\n\n\n";

    cout << "\t\t\t\t   START!" << endl;
    cout << "\t\t\t\tEnter your Name: ";
    string name;
    cin >> name;
    cout << "\n\t\t\t\tEnter your Color: ";
    string color;
    cin >> color;
 
    player p(name,color);
    Sleep(500);
    b.initBoard();
    b.initPieces();
    b.draw();

    cin.get();

    return 0;
}