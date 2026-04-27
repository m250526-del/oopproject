
#include "piece.h"
using namespace std;
char piece::getSymbol() {
	return symbol;
}
int piece::getId() {
	return id;
}
int piece::getRow() {
	return row;
}
int piece::getCol() {
	return col;
}
void piece:: setSymbol(char symbol) {
	this->symbol = symbol;
}
void piece ::setId(int id) {
	this->id = id;
}
void piece::  setRow(int row) {
	this->row = row;
}
void piece :: setCol(int col) {
	this->col = col;
}