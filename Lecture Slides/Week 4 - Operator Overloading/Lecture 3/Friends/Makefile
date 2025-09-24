main: main.o Wizard.o Hobbit.o
	g++ -o main main.o Wizard.o Hobbit.o

main.o:	main.cpp
	g++ -c main.cpp

Wizard.o:	Wizard.cpp
	g++ -c Wizard.cpp

Hobbit.o:	Hobbit.cpp
	g++ -c Hobbit.cpp

clean:
	del *.o main.exe

run: main
	./main
