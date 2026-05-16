all: main.o barchart.o renderer.o
	g++ main.o barchart.o renderer.o -o main
	./main
	rm -f *.o main

main.o: main.cpp
	g++ -c main.cpp -o main.o

barchart.o: barchart.cpp
	g++ -c barchart.cpp -o barchart.o

renderer.o: renderer.cpp
	g++ -c renderer.cpp -o renderer.o

clean:
	rm -f *.o main