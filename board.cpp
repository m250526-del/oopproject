#include "board.h"
using namespace std;

const int BLACK = 0;
const int BLUE = 1;
const int GREEN = 2;
const int RED = 4;
const int YELLOW = 14;
const int WHITE = 7;
const int GRAY = 8;
const int BRIGHT_WHITE = 15;

void board::setColor(int fgColor, int bgColor) {
    SetConsoleTextAttribute(hConsole, (bgColor * 16) + fgColor);
}

void board::initBoard() {

    hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    for (int r = 0; r < 15; r++) {
        for (int c = 0; c < 15; c++) {
            label[r][c] = "   ";
            bg[r][c] = BLACK;
            fg[r][c] = GRAY;
        }
    }

    // GREEN BASE
    for (int r = 0; r < 6; r++) {
        for (int c = 0; c < 6; c++) bg[r][c] = GREEN;
        for (int c = 9; c < 15; c++) bg[r][c] = YELLOW;
    }

    // RED + BLUE BASE
    for (int r = 9; r < 15; r++) {
        for (int c = 9; c < 15; c++) bg[r][c] = RED;
        for (int c = 0; c < 6; c++) bg[r][c] = BLUE;
    }

    // PATHS
    for (int i = 1; i < 6; i++) {
        bg[i][7] = GREEN;
        bg[14 - i][7] = RED;
        bg[7][i] = BLUE;
        bg[7][14 - i] = YELLOW;
    }

    // CENTER
    for (int r = 6; r <= 8; r++)
        for (int c = 6; c <= 8; c++)
            label[r][c] = " H ";

    // SAFE ZONES
    label[6][2] = " @ ";
    label[2][8] = " @ ";
    label[8][12] = " @ ";
    label[12][6] = " @ ";
}

void board::initPieces() {

    int gR[4] = { 1,1,4,4 }, gC[4] = { 1,4,1,4 };
    int yR[4] = { 1,1,4,4 }, yC[4] = { 10,13,10,13 };
    int rR[4] = { 10,10,13,13 }, rC[4] = { 10,13,10,13 };
    int bR[4] = { 10,10,13,13 }, bC[4] = { 1,4,1,4 };

    for (int i = 0; i < 4; i++) {
        pr[0][i] = gR[i]; pc[0][i] = gC[i];
        psym[0][i] = 'G'; pcolor[0][i] = BRIGHT_WHITE; pid[0][i] = i + 1;

        pr[1][i] = yR[i]; pc[1][i] = yC[i];
        psym[1][i] = 'Y'; pcolor[1][i] = WHITE; pid[1][i] = i + 1;

        pr[2][i] = rR[i]; pc[2][i] = rC[i];
        psym[2][i] = 'R'; pcolor[2][i] = BRIGHT_WHITE; pid[2][i] = i + 1;

        pr[3][i] = bR[i]; pc[3][i] = bC[i];
        psym[3][i] = 'B'; pcolor[3][i] = BRIGHT_WHITE; pid[3][i] = i + 1;
    }
}

void board::draw() {

    system("cls");

    cout << "\n\t \t\t\t   ==== LUDO STAR ====\t\n\n";

    for (int r = 0; r < 15; r++) {
        cout << "\t      ";

        for (int c = 0; c < 15; c++) {

            int found = 0;
            char sym = ' ';
            int col = WHITE;
            int id = 0;

            for (int p = 0; p < 4; p++) {
                for (int i = 0; i < 4; i++) {
                    if (pr[p][i] == r && pc[p][i] == c) {
                        found = 1;
                        sym = psym[p][i];
                        col = pcolor[p][i];
                        id = pid[p][i];
                    }
                }
            }

            if (found) {
                setColor(col, bg[r][c]);
                cout << sym << id << " ";
            }
            else {
                setColor(fg[r][c], bg[r][c]);
                cout << label[r][c];
            }

            setColor(WHITE, BLACK);
            cout << "|";
        }
        cout << "\n";
    }
}