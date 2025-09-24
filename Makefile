all: app

clasebrazo.o: clasebrazo.cpp clasebrazo.h
        g++ -c clasebrazo.cpp

main.o: main.cpp clasebrazo.h
        g++ -c main.cpp

app.o: main.o clasebrazo.o
        g++ -o app main.o clasebrazo.o

clean: 
	rm -f *.o app

test: all
        ./app

