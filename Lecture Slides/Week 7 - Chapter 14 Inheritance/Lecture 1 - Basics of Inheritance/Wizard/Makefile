run: main
	./main
	
clean: 
	del *.o main.exe
	
main: main.o Wizard.o Character.o 
	g++ -o main main.o Wizard.o Character.o 

main.o: main.cpp Wizard.o Character.o
	g++ -c main.cpp
	
Character.o: Character.cpp Character.h
	g++ -c Character.cpp
	
Wizard.o: Wizard.cpp Wizard.h
	g++ -c Wizard.cpp
	
