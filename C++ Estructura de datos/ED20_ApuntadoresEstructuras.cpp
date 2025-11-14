//====================================================//
// Fecha Jueves 14 de Septiembre de 2023              // 
// Autor: Damián                                      //
// Practica No.20                                     //
// Objetivo: Apuntadores a Estructuras                //
//====================================================//

//Librerias
#include <iostream>
#include <stdlib.h>
using namespace std;

struct lente {
	char color[30];
	char tipo[30];
	char marca[30];
	char modelo[30];
	float precio;
};

int main (void) {
	// 1) Declarar apuntador
	lente tuLente, *apL=&tuLente;
	
	// 2) Solicitar
	cout << "Ingresa los datos de tu lente " << endl;
	cout << "Marca ---> (ej. Devlyn) ";
	cin >> tuLente.marca;
	cout << "tipo (ej. sol) --> ";
	cin >> tuLente.tipo;
	cout << "Modelo (ej. Casual) --> ";
	cin >> tuLente.modelo;
	cout << "Precio --> ";
	cin >> tuLente.precio;
	cout << "Color --> ";
	cin >> tuLente.color;
	
	// 3) Mostrar
	cout << "los datos de tu lente (VARIABLE)" << endl;
	cout << "Marca: " << tuLente.marca << endl;
	cout << "tipo: " << tuLente.tipo << endl;
	cout << "Modelo: " << tuLente.modelo << endl;
	cout << "Precio: " << tuLente.precio << endl;
	cout << "Color: " << tuLente.color << endl;
	
	// 4) Mostrar
	cout << "los datos de tu lente (APUNTADOR)" << endl;
	cout << "Marca: " << apL->marca << endl;
	cout << "tipo: " << apL->tipo << endl;
	cout << "Modelo: " << apL->modelo << endl;
	cout << "Precio: " << apL->precio << endl;
	cout << "Color: " << apL->color << endl;
	
	// 5) Mostrar
	cout << "los datos de tu lente (APUNTADOR)" << endl;
	cout << "Marca: " << (*apL).marca << endl;
	cout << "tipo: " << (*apL).tipo << endl;
	cout << "Modelo: " <<(*apL).modelo << endl;
	cout << "Precio: " << (*apL).precio << endl;
	cout << "Color: " << (*apL).color << endl;
}
