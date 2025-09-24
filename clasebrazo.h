 #include <iostream>
#include <string>
using namespace std;

class BrazoRobotico {
	private: 
		int x;   // Atributos (int x,y,z;) 
		int  y;
		int z;
		bool sujeto= false; // True or false si lo esta sujetando 
	
	public: 
		// Metodo constructor 
		BrazoRobotico(int x2, int y2, int z2); // bool no se pone porq si no se le da valor inicia 0
		void coger ();  // definir variables sin parametros
		void soltar ();
		void mover (int x1, int y1 ,int z1);
		

		// Metodo consultor
	int getx(); // para leer el valor de x 
	int gety(); // atributo privado y no se el valor
	int getz(); 
	bool getsujeto(); 
};


