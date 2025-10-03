#ifndef PRODUCTO_H
#define PRODUCTO_H

#include <string>
#include <iostream>

class Producto{
	private:
		int id;
		std::string nombre;
		double precio;
	public:	
		Producto(int id, std::string nombre, double precio);
		int getId();
		std::string getNombre();
		double getPrecio();
};



#endif