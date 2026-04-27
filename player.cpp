#include "player.h"
#include <iostream>
using namespace std;

int gR[4] = { 1,1,4,4 }, gC[4] = { 1,4,1,4 };
int yR[4] = { 1,1,4,4 }, yC[4] = { 10,13,10,13 };
int rR[4] = { 10,10,13,13 }, rC[4] = { 10,13,10,13 };
int bR[4] = { 10,10,13,13 }, bC[4] = { 1,4,1,4 };
player::player(string PlayerName, string PlayerColor) {
	this->PlayerName = PlayerName;
	this->PlayerColor = PlayerColor;
	if (PlayerColor == "red" || PlayerColor == "Red") {
		for (int i = 0; i < 4; i++) {
			p[i].setSymbol('R');
			p[i].setId(i + 1);
			p[i].setRow(rR[i]);
			p[i].setCol(rC[i]);
		}
	}
	else if (PlayerColor == "blue" || PlayerColor == "Blue") {
		for (int i = 0; i < 4; i++) {
			p[i].setSymbol('B');
			p[i].setId(i + 1);
			p[i].setRow(bR[i]);
			p[i].setCol(bC[i]);
		}
	}
	else if (PlayerColor == "yellow" || PlayerColor == "Yellow") {
		for (int i = 0; i < 4; i++) {
			p[i].setSymbol('Y');
			p[i].setId(i + 1);
			p[i].setRow(yR[i]);
			p[i].setCol(yC[i]);
		}
	}
	else if (PlayerColor == "green" || PlayerColor == "Green") {
		for (int i = 0; i < 4; i++) {
			p[i].setSymbol('G');
			p[i].setId(i + 1);
			p[i].setRow(gR[i]);
			p[i].setCol(gC[i]);
		}
	}
	else {
		cout << "\n\n\n\n\t\t\t   INVALID COLOR !" << endl;
		exit(0);
	}
}