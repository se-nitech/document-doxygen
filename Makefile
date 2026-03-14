.PHONY: all doc clean

all:
	g++ -std=c++17 main.cpp compute.cpp integration.cpp -o main

doc:
	doxygen Doxyfile

clean:
	rm -rf main
