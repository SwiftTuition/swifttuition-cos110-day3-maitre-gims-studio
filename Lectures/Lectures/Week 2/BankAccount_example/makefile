main.exe: main.o BankAccount.o makefile
	g++ -std=c++98 main.o BankAccount.o -o main.exe

main.o: main.cpp BankAccount.h makefile
	g++ -c -std=c++98 main.cpp

BankAccount.o: BankAccount.cpp BankAccount.h makefile
	g++ -c -std=c++98 BankAccount.cpp

run:
	./main.exe

clean:
	rm *.o main.exe -f