#include "BrazoRobotico.h"
#include <iostream>
#include <stdexcept>
using namespace std;

BrazoRobotico::BrazoRobotico(double x, double y, double z){
	this->x = x;
	this->y = y;
	this->z = z;

}

double BrazoRobotico::getx() const {return x;}
double BrazoRobotico::gety() const {return y;}
double BrazoRobotico::getz() const {return z;}
bool BrazoRobotico::getsujetar() const {return sujetar;}

void BrazoRobotico::Coger(){
	if(!sujetar){
	   sujetar = true;
	}else{throw invalid_argument("El Brazo ya esta sujetando un objeto");}
}

void BrazoRobotico::Soltar(){
 	if(sujetar){
	   sujetar = false;
	} else{throw invalid_argument("El Brazo no esta sujetando nada");}
}

void BrazoRobotico::Mover(double nx, double ny, double nz){
	   x = nx;
           y = ny;
           z = nz;

	
	cout << "El brazo se ha movido a " << x << " x, " << y << " y, " <<
	       	z << " z" << endl;
}
