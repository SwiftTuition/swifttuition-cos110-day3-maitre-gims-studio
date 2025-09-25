#ifndef WIZARD_H
#define WIZARD_H

#include <iostream>
using namespace std;

class Hobbit; // forward class declaration - necessary for compilation

class Wizard
{
public:
	Wizard(const string&, int = 10, int = 10); // constructor
	void heal(int = 1); // heal by x health points

	void heal(Hobbit&); // heal a Hobbit

	void castSpell(Wizard&); // cast a spell on another wizard
	
	void steal(Hobbit&); // steal gold from a hobbit

private:
	int mana; // amount of magic
	int health; // amount of health
	string name; // wizard's name
};

#endif
