#ifndef CARRITO_H
#define CARRITO_H

#include <iostream>
#include <vector>
#include "producto.h"


class Carrito{
	private:
		std::vector<Producto> productos;
	public:	
		Carrito();
		void agregarProducto(Producto& producto);
		void eliminarProducto(int posicionDeProducto);
		double calcularTotal();
		void mostrarContenido();
};


#endif