// ===========================================
// Fecha: martes 29 de agosto de 2023
// Autor: Rebeca
// Práctica No.: 6
// Objetivo: Arreglos de Estructuras Anidadas
// ===========================================

// Librerías
#include <iostream>
using namespace std;

// TDA
struct nombre {
	char nomPila[30];
	char apePat[30];
	char apeMat[30];
};

struct cancion {
    char titulo[40];
    nombre compositor;	
	float duracion;
	char genero[30];
};

// Constantes
const int TOTAL = 5;

// Prototipos
cancion leeCancion(int);
void mostrarCancion(cancion,int);

// Función principal
int main(void) {
	// Declaración de variables
	cancion canciones[TOTAL];
	
	cout << "Este programa ejemplifica el uso de Arreglos de Estructuras Anidadas" << endl;
	
	// 1) Leer datos
	cout << "Solicitud de datos de " << TOTAL << " canciones para un Album" << endl;
	cout << "************************************************************" << endl;
	for (int i=0; i<TOTAL; i++) {
		canciones[i] = leeCancion(i+1);		
		cin.ignore();  // limpiar el buffer
	} // for i
	
	// 2) Mostrar datos
	system("cls");
	cout << "Los datos almacenados de las " << TOTAL << " canciones son" << endl;
	cout << "===========================================================" << endl;
	for (int i=0; i<TOTAL; i++) {
		mostrarCancion(canciones[i],i+1);	
	} // for i
	
	return 0;
} // main

//================================================================
// Implementación de funciones
void mostrarCancion(cancion can, int num) {
	cout << "Cancion             " << num << endl;
	cout << "Titulo              " << can.titulo  << endl;
	cout << "Datos del compositor" << endl;
	cout << "Nombre de pila      " << can.compositor.nomPila << endl;
	cout << "Apellido Paterno    " << can.compositor.apePat << endl ;
	cout << "Apellido Materno    " << can.compositor.apeMat << endl;
	cout << "Genero              " << can.genero << endl;
	cout << "Duracion            " << can.duracion << endl;	
	cout << "--------------------------------------------" << endl;
	return;
} // mostrarCancion()

cancion leeCancion(int num){
	struct cancion paso;
	
	cout << "Ingresa los datos de la cancion " << num << endl;
	cout << "Titulo --> ";
	cin.getline(paso.titulo,40,'\n');
	cout << "Datos del compositor" << endl;
	cout << "Nombre de pila (ej. Juan) --> ";
	cin.getline(paso.compositor.nomPila,30,'\n');
	cout << "Apellido Paterno --> ";
	cin.getline(paso.compositor.apePat,30,'\n');
	cout << "Apellido Materno --> ";
	cin.getline(paso.compositor.apeMat,30,'\n');
	cout << "Genero --> ";
	cin.getline(paso.genero,30,'\n');
	cout << "Duracion (ej. 3.45)--> ";
	cin >> paso.duracion;
	cout << endl;
	
	return paso;
} // leeCancion()
