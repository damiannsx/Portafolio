// ==================================
// Fecha: jueves 24 de agosto de 2023
// Autor: Rebeca
// Práctica No.: 5
// Objetivo: Paso de Estructuras a Funciones y Retorno de Estructuras de Funciones
// ==================================

// LIBRERÍAS
#include <iostream>
using namespace std;

// TDA
struct pelicula { 				
	char genero[10];
	char titulo[40];
	char director[40];
	float duracion;
	char estreno[5];
};

// Prototipo
pelicula leerDatos(void);
void mostrarDatos(pelicula);

// Función principal
int main() {
	// Declarar variable
	pelicula peliFavorita, p2;

	// 1) Leer los datos
	peliFavorita = leerDatos();
	p2 = leerDatos();
	
	// 2) Mostrar los datos
	mostrarDatos(peliFavorita);
	mostrarDatos(p2);
	
	return 0;
} // main

// Definir mi función
pelicula leerDatos(void){
	pelicula paso;	
	cout << "Ingresa los datos de tu pelicula" << endl;
	cout << "Titulo --> ";
	cin >> paso.titulo;
	cout << "Genero --> ";
	cin >> paso.genero;
	cout << "Director --> ";
	cin >> paso.director;
	cout << "Fecha de estreno (ej. 1987) --> ";
	cin >> paso.estreno;
	cout << "Duracion --> ";
	cin >> paso.duracion;
	return(paso);
} // leerDatos

void mostrarDatos(pelicula p1) {
	cout << "Los datos de tu pelicula son" << endl;
	cout << "Titulo   " << p1.titulo   << endl;
	cout << "Genero   " << p1.genero   << endl;
	cout << "Director " << p1.director << endl;
	cout << "Estreno  " << p1.estreno  << endl;
	cout << "Duracion " << p1.duracion << endl;
	return;
} // mostrarDatos
