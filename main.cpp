#include "clasebrazo.h"
#include <iostream>
#include <string>
using namespace std;


int main(){
 // crear un objeto 
 
	BrazoRobotico br = BrazoRobotico (1,2,3);

	cout << "Posicion inicial: " << br.getx() << " " << br.gety() << " " << br.getz() << endl;
	
		
	br.mover(5,6,7); // lo mueve a 5,6,7
	
	cout << "El robot se movio a: " << br.getx() << " "<< br.gety() << " " << br.getz() << endl;

	br.coger ();
	
	cout << " Si lo estoy sujetando: " << getsujeto() << endl;

return 0;
}



