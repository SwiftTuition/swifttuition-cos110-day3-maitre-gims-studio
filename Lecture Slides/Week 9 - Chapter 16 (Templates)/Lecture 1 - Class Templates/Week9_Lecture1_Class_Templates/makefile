main.exe: main.o Vector.h Rectangle.o
	g++ -static main.o Rectangle.o -o main.exe

main.o:	main.cpp Vector.h Vector.cpp
	g++ -c main.cpp

Rectangle.o: Rectangle.h Rectangle.cpp
	g++ -c Rectangle.cpp

run: main
	./main

clean:
	rm *.o 
