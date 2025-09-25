all: main

p0.o: p0.cpp p0.h
	g++ -c p0.cpp

main.o: main.cpp p0.h
	g++ -c main.cpp

main: main.o p0.o
	g++ -o main main.o p0.o

clean: 
	rm -f *.o main

test: all
	./main
