#ifndef WIZARD_H
#define WIZARD_H

#define MAGIC_SIZE 10

#include "Character.h" 

class Wizard : public Character {
	
public:
	Wizard(string, int = 50, bool = true, int = 500);
	~Wizard();
	int getMana();
	void setMana(int);
	void castSpell(Character&);
	void heal(Character&);
	void addMagicItem(string);
 protected:
	int mana;
	string * magicInventory;
};

#endif