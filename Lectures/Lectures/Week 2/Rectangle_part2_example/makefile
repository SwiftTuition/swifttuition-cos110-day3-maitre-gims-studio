main.exe: main.o Rectangle.o makefile
	g++ -std=c++98 main.o Rectangle.o -o main.exe

main.o: main.cpp Rectangle.h makefile
	g++ -c -std=c++98 main.cpp

Rectangle.o: Rectangle.cpp Rectangle.h makefile
	g++ -c -std=c++98 Rectangle.cpp

run:
	./main.exe

clean:
	rm *.o main.exe -f