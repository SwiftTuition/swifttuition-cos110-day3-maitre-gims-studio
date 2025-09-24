default: stlExample iterStlExample vectorMultiExample algoStlExample

stlExample: stlExample.cpp
	g++ -std=c++98 stlExample.cpp -o stlExample

iterStlExample: iterStlExample.cpp
	g++ -std=c++98 iterStlExample.cpp -o iterStlExample

vectorMultiExample: vectorMultiExample.cpp
	g++ -std=c++98 vectorMultiExample.cpp -o vectorMultiExample

algoStlExample: algoStlExample.cpp
	g++ -std=c++98 algoStlExample.cpp -o algoStlExample

clean:
	rm main stlExample iterStlExample vectorMultiExample algoStlExample -f

run:
	./main