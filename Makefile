CXX = g++
CXXFLAGS = -Wall -std=c++11

OBJ = main.o RoboticArm.o
EXEC = brazo_robotico

all: $(EXEC)

$(EXEC): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $(EXEC) $(OBJ)

main.o: main.cpp Brazo_Robotico.h
	$(CXX) $(CXXFLAGS) -c main.cpp

RoboticArm.o: RoboticArm.cpp Brazo_Robotico.h
	$(CXX) $(CXXFLAGS) -c RoboticArm.cpp

test: all
	./$(EXEC)

clean:
	rm -f $(OBJ) $(EXEC)

