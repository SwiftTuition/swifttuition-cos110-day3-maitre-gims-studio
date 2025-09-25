main: L1.o Object.o
	g++ -g L1.o Object.o -std=c++98 -o main

Object.o: Object.cpp
	g++ -g -std=c++98 -c Object.cpp

L1.o: l1.cpp
	g++ -g -std=c++98 -c l1.cpp

clean:
	rm *.o main -f

hello:
	./main