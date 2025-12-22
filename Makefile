all: main

BrazoRobotico.o: BrazoRobotico.cpp <brazoRobotico.h
	g++ -c BrazoRobotico.cpp

main.o: main.cpp BrazoRobotico.h
	g++ main.cpp

main: main.o BrazoRobotico.o
	g++ -o main main.o BrazoRobotico.o

clean:
	rm -f *.o main

test: all
	./main
