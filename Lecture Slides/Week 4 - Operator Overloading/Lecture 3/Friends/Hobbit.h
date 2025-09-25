#ifndef HOBBIT_H
#define HOBBIT_H

#include <iostream>

#include "Wizard.h"

class Hobbit
{
public:
	Hobbit(const string&, int = 10, int = 10);
	void steal(int); // steal gold coins
	bool sneak(); // sneak! On fail sneak, health gows down

	//friend void Wizard::heal(Hobbit&); 
	
	friend class Wizard;

private:
	
	int health;
	int gold;
	string name;
};

#endif
