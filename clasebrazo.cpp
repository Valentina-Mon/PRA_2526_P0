#include "clasebrazo.h"

using namespace std;

BrazoRobotico::BrazoRobotico (int x2,int y2,int z2) {

	x = x2;
	y = y2;
	z = z2; // le estoy dando los valores a x,y z con los valores ingresados de 2

}

 int BrazoRobotico::getx(){
	 return x;
 }

int BrazoRobotico::gety(){
	return y;
}

int BrazoRobotico::getz(){
	return z;
}

bool  BrazoRobotico::getsujeto() {
	return sujeto;
}



void BrazoRobotico::coger() { // si no esta sujetando la cosa , ahora si 
	if (sujeto ==false) {
		sujeto = true;
	}
}

void BrazoRobotico::soltar() { // si lo estoy sujetando, ahora la suelto  
	if (sujeto ==true) {
		sujeto = false;
	}
}

void BrazoRobotico::mover(int x1, int y1, int z1) { // actualizo los valores
       x = x1; // x1 es la posicion a la que quiero ir 
	y = y1; // x2 es la posicion en la que estoy y las guarde en el
	 z = z1; // private de x,y,z
}
