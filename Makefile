.PHONY: all clean

all:
	g++ -std=c++17 main.cpp compute.cpp integration.cpp -o main

clean:
	rm -rf main
