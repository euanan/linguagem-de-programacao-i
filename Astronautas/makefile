CXX = g++
CXXFLAGS = -Wall -std=c++11

all: sistema_astronautas

sistema_astronautas: main.o Astronauta.o Voo.o Agencia.o
	$(CXX) $(CXXFLAGS) -o sistema_astronautas main.o Astronauta.o Voo.o Agencia.o

main.o: main.cpp
	$(CXX) $(CXXFLAGS) -c main.cpp

Astronauta.o: Astronauta.cpp Astronauta.h
	$(CXX) $(CXXFLAGS) -c Astronauta.cpp

Voo.o: Voo.cpp Voo.h
	$(CXX) $(CXXFLAGS) -c Voo.cpp

Agencia.o: Agencia.cpp Agencia.h
	$(CXX) $(CXXFLAGS) -c Agencia.cpp

clean:
	rm -f *.o sistema_astronautas