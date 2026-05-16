all: main.o gradebook.o 
	g++ main.o gradebook.o -o main
	./main
	rm -f *.o main

main.o: main.cpp
	g++ -c main.cpp -o main.o

gradebook.o: gradebook.cpp
	g++ -c gradebook.cpp -o gradebook.o

clean:
	rm -f *.o main