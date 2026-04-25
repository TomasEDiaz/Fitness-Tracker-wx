#ifndef ALIMENTO_H
#define ALIMENTO_H
#include "Alimento.h"
#include <string>

class Alimento {
public:
	Alimento(std::string n, float p, float c, float g);
	
	std::string getNombre();
	float getCalorias();
	
private:
	std::string nombre;
	float proteinas;
	float carbohidratos;
	float grasas;
};

#endif

