#include <cstring>
#include <ctime>
#include <cstdlib>

#include "Hobbit.h"

using namespace std;

Hobbit::Hobbit(const string& n, int h, int g)
{
	name = n;	
	health = h;
	gold = g;
	srand(time(0));	
	cout <<  "Hobbit " << name << " is born into the world" << endl;
}

void Hobbit::steal(int x)
{
	cout << "Hobbit " << name << " stole " << x << " gold" << endl;
	gold+=x;
}

bool Hobbit::sneak()
{
	if(rand()%2) {
		cout << name << " failed at sneaking\n";
		health--;
		return false;
	} else {
		cout << name << " succeeded at sneaking\n";
		return true;
	}
}
