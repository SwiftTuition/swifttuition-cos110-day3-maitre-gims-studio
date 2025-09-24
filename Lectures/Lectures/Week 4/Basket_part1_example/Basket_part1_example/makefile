main.exe: main.o Basket.o makefile
	g++ -std=c++98 main.o Basket.o -o main.exe

main.o: main.cpp Basket.h makefile
	g++ -c -std=c++98 main.cpp

Basket.o: Basket.cpp Basket.h makefile
	g++ -c -std=c++98 Basket.cpp

run:
	./main.exe

clean:
	rm *.o main.exe -f