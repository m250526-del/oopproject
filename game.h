#pragma once
class board;        //forward declarations
class player;
class dice;


class game {
private:
	board* Bptr;
	dice* Dptr;
	player* Pptr;
};