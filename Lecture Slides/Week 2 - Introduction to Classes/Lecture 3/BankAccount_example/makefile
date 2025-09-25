act1.out: Main.o BankAccount.o makefile
	g++ -std=c++98 Main.o BankAccount.o -o act1.out

Main.o: main.cpp BankAccount.h makefile
	g++ -c -std=c++98 main.cpp

BankAccount.o: BankAccount.cpp BankAccount.h makefile
	g++ -c -std=c++98 BankAccount.cpp

run:
	./act1.out

clean:
	rm *.o act1.out -f