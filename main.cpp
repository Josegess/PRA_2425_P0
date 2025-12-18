#include "BrazoRobotico.h"
#include <iostream>
using namespace std;

int main(){
 BrazoRobotico Brazo(0,0,0);
 cout << "Posicion inicial" << Brazo.getx() << " x, "
	 << Brazo.gety() << " y, " << 
	 Brazo.getz() << " z" << endl;

 Brazo.Mover(5,5,5);
 Brazo.Coger();
 Brazo.Mover(3,3,3);
 Brazo.Soltar();
 

return 0;
}
