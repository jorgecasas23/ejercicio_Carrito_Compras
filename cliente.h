#ifndef CLIENTE_H
#define CLIENTE_H

#include <string>
#include "carrito.h"

class Cliente{
	private:
		std::string nombre;
		Carrito carrito;
	public:
		Cliente(std::string nombre, Carrito carrito);
		std::string getNombre();
		Carrito& getCarrito();
};



#endif