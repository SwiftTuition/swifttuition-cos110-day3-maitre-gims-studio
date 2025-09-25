#include <cstring>

#include "Wizard.h"
#include "Hobbit.h"

Wizard::Wizard(const string& n, int m, int h)
{
	name = n;	
	mana = m;
	health = h;
	
	cout <<  "Wizard " << name << " is born into the world" << endl;
}

void Wizard::heal(int x)
{
	cout << name << " heals himself by " << x << " health points" << endl;
	health += x;
	mana++;
}

void Wizard::heal(Hobbit& hobbit) // heal a Hobbit
{
	hobbit.health++;
	cout << name << " healed " << hobbit.name << endl;
}

void Wizard::castSpell(Wizard& otherWizard)
{
	cout << name << " casts a spell on " << otherWizard.name << endl;
	otherWizard.health--;
	mana--;
}

void Wizard::steal(Hobbit& hobbit) 
{
	hobbit.gold--;
	cout << name << " steals gold from " << hobbit.name << endl;
}

