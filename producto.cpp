#include "producto.h"

Producto::Producto(int id, std::string nombre, double precio){
	this->id = id;
	this->nombre = nombre;
	this->precio = precio;
}

int Producto::getId(){
	return this->id;
}
std::string Producto::getNombre(){
	return this->nombre;
}
double Producto::getPrecio(){
	return this->precio;
}