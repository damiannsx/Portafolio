//====================================================//
// Fecha Jueves 07 de Septiembre de 2023              //
//       Martes 12 de Septiembre de 2023              //
// Autor: Damian                                      //
// Practica No.15                                     //
// Objetivo: Implementacion de biblioteca propia      //
//====================================================//

//Librerias
#include <iostream>
#include "cadena.h"
using namespace std;


//Funcion Principal
int main(void) {
	//Declaracion de variables 
	char deporte1[30], deporte2[30], *ap=NULL;
	
	cout << "Estre programa hace uso de mi propia biblioteca para manipulacion de cadenas mediante el uso de apuntadores" << endl;
	
	cout << "Deporte favorito 1 -->";
	cin.getline(deporte1,30,'\n');
	
	// 1) Calcular la longitud de la cadena 
	cout << "Longitu de tu deporte favorito 1 = " << longitud(deporte1) << endl;
	
	// 2) Convertir a mayusculas 
	mayusculas(deporte1);
	cout << "Ahora deporte 1 en mayusculas : " << deporte1 << endl;
	
	// 3) Convertir a minusculas 
	minusculas(deporte1);
	cout << "Ahora deporte 1 en minusculas : " << deporte1 << endl;
	
	// 4) Copiar una cadena en otra
	copiar(deporte2, deporte1);
	cout << "Deporte 2 contiene : " << deporte2 << endl;
	
	// 5) Concatenar una cadena en otra
	concatenar(deporte2, deporte1);
	cout << "Cadenas concatenadas " << deporte2 << endl;

	// 6) Comparar una cadena en otra
	cout <<" La comparacion de longitud de ambos deportes es: " << endl;
	comparar(deporte1,deporte2);

	// 7) Imprimir una cadena al reves
	cout << "Tu deporte al reves es: " ; imprimirAlReves(deporte1);
	return 0; 
}// main
