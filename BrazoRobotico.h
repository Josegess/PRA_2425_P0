#ifndef BRAZOROBOTICO_H
#define BRAZOROBOTICO_H

class BrazoRobotico{
	private:
	
	double x,y,z;
	bool sujetar;

	public:
	
	BrazoRobotico(double x = 0, double y = 0, double z = 0);
	
	double getx() const;
	double gety() const;
	double getz() const;
	bool getsujetar() const;

	void Coger();
	void Soltar();
	void Mover(double nx, double ny, double nz);
};

#endif
