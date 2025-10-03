#include "cliente.h"


Cliente::Cliente(std::string nombre, Carrito carrito){
	this->nombre = nombre;
	this->carrito = carrito;
}

std::string Cliente::getNombre(){
	return this->nombre;
}

Carrito& Cliente::getCarrito(){
	return this->carrito;
}


