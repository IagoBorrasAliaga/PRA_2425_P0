#ifndef BRAZO_ROBOTICO_H
#define BRAZO_ROBOTICO_H

class RoboticArm {
	private:
		double x;
		double y;
		double z;
		bool suj;	//me dice si el brazo esta sujetando algo
	public:
		//Setter
		RoboticArm(double x= 0.0, double y=0.0, double z=0.0);
		
		//Getter
		double getX() const;
		double getY() const;
		double GetZ() const;
		bool estaSuj() const;

		//Acciones
		void agarrar();
		void soltar();
		void move(double moveX, double moveY, double moveZ);
		

};

#endif
