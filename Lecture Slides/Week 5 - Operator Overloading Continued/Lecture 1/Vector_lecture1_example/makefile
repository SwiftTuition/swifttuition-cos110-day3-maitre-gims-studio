main: Main.o Vector.o makefile
	g++ -std=c++98 Main.o Vector.o -o main

Main.o: main.cpp Vector.h makefile
	g++ -c -std=c++98 main.cpp

Vector.o: Vector.h Vector.cpp makefile
	g++ -c -std=c++98 Vector.cpp

run:
	./main

clean:
	rm *.o main -f