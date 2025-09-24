main:
	g++ -g -std=c++98 *.cpp -o main

run:
	./main

clean:
	rm *.o *.gcov *.gcda *.gcno *.gz *.json *.txt -f BitWrapper main

valgrind:
	valgrind --leak-check=full ./main

coverage:
	rm *.o *.gcov *.gcda *.gcno *.gz *.json *.txt -f BitWrapper main
	g++ -g --coverage *.cpp -o main
	./main >> output.txt
	gcov --function-summaries --demangled-names --relative-only --human-readable --use-colors BitWrapper main
#--function-summaries - gives a summary of functions
#--demangled-names - gives the human names for functions and not compiler names
#--relative-only - only gives the functions we created and not all c++ functions
#--human-readable - makes it easier for us to read
#--use-colors - apparently enables colors