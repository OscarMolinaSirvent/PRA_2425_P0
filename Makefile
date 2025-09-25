fsdffall: main

BrazoRobotico.o: p0.cpp p0.h
	g++ -c p0.cpp

main.o: main.cpp BrazoRobotico.h
	g++ -c main.cpp

main: main.o BrazoRobotico.o
	g++ -o main main.o BrazoRobotico.o

clean: 
	rm -f *.o main

test: all
	./main
