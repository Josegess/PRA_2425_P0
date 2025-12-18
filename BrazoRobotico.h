#ifndef BRAZOROBOTICO_H
#define BRAZOROBOTICO_H

class BrazoRobotico{
	private:
	
	double x,y,z;
	bool sujetar;

	public:
	
	BrazoRobotico(double x, double y, double z);
	
	double getx();
	double gety();
	double getz();
	bool getsujetar();
	void Coger();
	void Soltar();
	void Mover(double x, double y, double z);
};

#endif
