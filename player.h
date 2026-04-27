#pragma once
#include <string>
#include "piece.h"
using namespace std;
class player {
private:
	piece p[4];
	string PlayerName;
	string PlayerColor;
public:
	player(string PlayerName, string PlayerColor);
};