#include "Character.h"
#include "Wizard.h"

int main() {
	// Which destructor will be invoked in a polymorphic case?
	Wizard wizard("Merlin"); // wizard
	Character arthur("Arthur"); // friend
	Character morgana("Morgana", 50, false); // enemy
	
	cout << endl;
	wizard.castSpell(arthur);
	wizard.castSpell(morgana);
	cout << endl;
	
	return 0;
}
