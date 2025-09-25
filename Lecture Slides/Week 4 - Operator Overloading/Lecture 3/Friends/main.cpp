#include "Wizard.h"
#include "Hobbit.h"
 
 using namespace std;
 
 int main()
 {
	 
	 Wizard wizard("Gandalf", 20, 60);
	 Hobbit hobbit("Bilbo");
	 
	 hobbit.steal(5);
	 
	 for(int i = 0; i < 5; i++) {
		bool success = hobbit.sneak();
		if(!success)
			wizard.heal(hobbit);
		else 
			wizard.steal(hobbit);
	 }	 
	 
 }
