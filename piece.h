#pragma once
class piece {
private:
	char symbol;              //R B G Y
	int id;
	int row;
	int col;
public:
	char getSymbol();                                    //getters
	int getId();
	int getRow();
	int getCol();
	void setSymbol(char symbol);
	void setId(int id);
	void setRow(int row);
	void setCol(int col);
};