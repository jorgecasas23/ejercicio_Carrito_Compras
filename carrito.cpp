#include "carrito.h"

Carrito::Carrito(){
}

void Carrito::agregarProducto(Producto& producto){
	productos.push_back(producto);
}

void Carrito::eliminarProducto(int posicion){
	if (posicion >= 0 && posicion < productos.size()) {
		productos.erase(productos.begin() + posicion);
	}
	else {
        std::cout << "Posicion invalida, no se elimino nada." << std::endl;
    }
}

double Carrito::calcularTotal(){
	double total = 0.0;
	for (int i = 0; i < productos.size(); i++){
		total += productos[i].getPrecio();
	}
	return total;
}

void Carrito::mostrarContenido(){
	if (productos.empty()){
		std::cout << "El carrito esta vacio" << std::endl;
	}
	else{
		std::cout << "Carrito: " << std::endl;
		for (int i = 0; i < productos.size(); i++){
			std::cout << "ID: " << productos[i].getId() << std::endl;
			std::cout << "Nombre: " << productos[i].getNombre() << std::endl;
			std::cout << "Precio: $" << productos[i].getPrecio() << std::endl;

		}
	}
}