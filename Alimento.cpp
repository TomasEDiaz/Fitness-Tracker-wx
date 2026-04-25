#include "Alimento.h"
using namespace std;

Alimento::Alimento(std::string n, float p, float c, float g) {
	nombre=n;
	proteinas=p;
	carbohidratos=c;
	grasas=g;
}

string Alimento::getNombre(){
	return nombre;
}

float Alimento::getCalorias(){
	return (proteinas*4)+(carbohidratos*4)+(grasas*9);
}
