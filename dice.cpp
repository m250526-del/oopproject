#include <cstdlib>
#include "dice.h"
#include <ctime>
using namespace std;
int dice:: rollDice(){
	int v = 0;
   	v = rand() % 6+1;
	return v;
}