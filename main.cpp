#include <iostream>
#include "cliente.h"


int main(){
	Producto p1(1, "Lomo de cerdo", 23000);
	Producto p2(2, "Pimienta negra", 11000);
	Producto p3(3, "Yogurt de mora", 4500);
	Producto p4(4, "Mantequilla", 3500);
	Producto p5(5, "Arroz", 6000);

	Carrito carroDeSimon;
	Cliente cliente("Simon", carroDeSimon);

	cliente.getCarrito().agregarProducto(p1);
    cliente.getCarrito().agregarProducto(p2);
    cliente.getCarrito().agregarProducto(p3);
    cliente.getCarrito().agregarProducto(p4);
    cliente.getCarrito().agregarProducto(p5);

    std::cout << "Contenido de carro inicial: " << std::endl;
    cliente.getCarrito().mostrarContenido();
    cliente.getCarrito().eliminarProducto(3);

    std::cout << "Contenido del carro despues de cambios: " << std::endl;
    cliente.getCarrito().mostrarContenido();

    double total = cliente.getCarrito().calcularTotal();
    std::cout << "Total: $" << total << std::endl;

	return 0;
}