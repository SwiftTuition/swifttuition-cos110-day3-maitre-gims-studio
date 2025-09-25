act1.out: Main.o Rectangle.o makefile
	g++ -std=c++98 Main.o Rectangle.o -o act1.out

Main.o: main.cpp Rectangle.h makefile
	g++ -c -std=c++98 main.cpp

Rectangle.o: Rectangle.cpp Rectangle.h makefile
	g++ -c -std=c++98 Rectangle.cpp

run:
	./act1.out

clean:
	rm *.o act1.out -f