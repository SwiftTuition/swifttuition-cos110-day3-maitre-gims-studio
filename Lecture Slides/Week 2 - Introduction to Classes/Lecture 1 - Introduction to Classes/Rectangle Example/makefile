act1.out: Main.o Rectangle.o
	g++ -std=c++98 Main.o Rectangle.o -o act1.out

Main.o: main.cpp
	g++ -c -std=c++98 main.cpp

Rectangle.o: Rectangle.cpp
	g++ -c -std=c++98 Rectangle.cpp

run:
	./act1.out

clean:
	rm *.o act1.out -f