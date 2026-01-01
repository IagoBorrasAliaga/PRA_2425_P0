all:test_ brazo_robotico

brazo_robotico: main.cpp RoboticArm.cpp Brazo_Robotico.h
	g++ -o test_brazo_robotico main.cpp RoboticArm.cpp

test: all
	./test_brazo_robotico

clean:
	rm -f test_brazo_robotico *.o *.gch

