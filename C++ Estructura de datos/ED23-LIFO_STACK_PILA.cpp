//===================================================================//
// Fecha: Martes 3 de Octubre de 2023                                //
// Autor: Damian                                                     //
// Practica No.: 23                                                  //
// Objetivo:Estructura de datos lineal dinamica STACK o LIFO o PILA  //
//===================================================================//

//Librerias
#include <iostream>
#include <cstdlib>
using namespace std;

// TDA - LIFO - STACK
struct moneda {
	// 1) Informacion
	float valor;
	int fecha;
	char material[30];
	float peso;
	// 2) puntero o apuntador
	moneda *siguiente;
};

// Apuntador a mi STACK
moneda *CIMA=NULL;

// Operaciones de mi TDA
void menu(void);
void push(void);
void show(void);
void top(void);
void pop(void);
// Funcion principal
int main(void) {
	char opcion;
	
	do {
		menu();
		cout << "Ingresa tu opcion -->";
		cin >> opcion;
		switch(opcion) {
			case 'A': case 'a':
				push();
				break;
			case 'B': case 'b':
				show();
				break;
			case 'C': case 'c':
				top();
				break;
			case 'D': case 'd':
				pop();
				break;
			case 'X': case 'x':
				cout << " Seleccionaste Salir" << endl;
				break;
			default:
				cout << "Opcion no valida" << endl;
				break;	
		}//switch
		system("pause");	
	} while (opcion != 'X' && opcion != 'x');
	
	return 0;
} // main

// Implementacion de las operaciones
// ==================================================
void pop(void) {
	// Declarar la variable
	moneda *quitar = CIMA;
	
	//Verificar PILA no este vacia
	if ( quitar == NULL ) {
		cout << "No se tienen monedas en la PILA" << endl;
		return;	
	}//if
	
	// Mostar la cima
	cout << "Moneda colocada en la CIMA" << endl;
	cout << "======================================" << endl;
	cout << "Valor de la moneda    " << quitar->valor << endl;
	cout << "Axo de la moneda      " << quitar->fecha << endl;
	cout << "Material de la moneda " << quitar->material << endl;
	cout << "Peso de la moneda     " << quitar->peso << endl;
	cout << "======================================" << endl;
	
	//Eliminar la moneda en la CIMA
	CIMA = CIMA->siguiente;
	free(quitar);
	cout << "Se quito la moneda en la CIMA " << endl;
	return;
}// pop

void top(void) {
	//Declarar variables
	moneda *copia=CIMA;
	
	//Verificar PILA no este vacia
	if ( copia == NULL ) {
		cout << "No se tienen monedas en la PILA" << endl;
		return;	
	}//if
	
	//Mostrar las monedas
	system("cls");
	cout << "Moneda colocada en la CIMA" << endl;
	cout << "======================================" << endl;
	cout << "Valor de la moneda    " << copia->valor << endl;
	cout << "Axo de la moneda      " << copia->fecha << endl;
	cout << "Material de la moneda " << copia->material << endl;
	cout << "Peso de la moneda     " << copia->peso << endl;
	cout << "======================================" << endl;
	return;
}//top
 
void show(void) {
	//Declarar variables
	moneda *copia=CIMA;
	
	//Verificar PILA no este vacia
	if ( copia == NULL ) {
		cout << "No se tienen monedas en la PILA" << endl;
		return;	
	}//if
	
	//Mostrar las monedas
	system("cls");
	cout << "Monedas colocadas en la PILA" << endl;
	cout << "======================================" << endl;
	while ( copia != NULL) { 
		cout << "DIRECCION DE MEMORIA  " << copia << endl;
		cout << "Valor de la moneda    " << copia->valor << endl;
		cout << "Axo de la moneda      " << copia->fecha << endl;
		cout << "Material de la moneda " << copia->material << endl;
		cout << "Peso de la moneda     " << copia->peso << endl;
		cout << "DIRECCION DE MEMORIA  DEL SIGUIENTE " << copia->siguiente << endl;
		cout << "======================================" << endl;
		copia = copia->siguiente;
	}// while
	return;
}//show

void push(void) {
	// 1) Declarar el apuntador
	moneda *nuevo;
	
	// 2) Solicitar memoria
	nuevo = (moneda *) malloc( sizeof(moneda) );
	
	// 3) Validar memoria
	if (nuevo == NULL ) {
		cout << "No hay suficiente memoria para agregar una nueva moneda a la PILA " << endl;
		return;
	}// if
	
	// 4) Solicitar y guardar los datos
	cout << "Ingresa los datos de la moneda a colocar en la PILA" << endl;
	cout << "Valor de la moneda -->";
	cin >> nuevo->valor;
	cout << "Axo de la moneda -->";
	cin >> nuevo->fecha;
	cout << "Material de la moneda -->";
	cin >> nuevo->material;
	cout << "Peso de la moneda -->";
	cin >> nuevo->peso;

	// 5) Actualizar apuntadores para agregar la moneda en la PILA	
	// caso a) STACK esta vacio
	if ( CIMA == NULL ) {
		CIMA = nuevo;
		nuevo->siguiente = NULL;
		cout << "Moneda colocada en la CIMA de la PILA" << endl;
		return;
	}//if
	
	// caso b) STACK no esta vacio
	nuevo->siguiente = CIMA;
	CIMA = nuevo;
	cout << "Moneda colocada en la CIMA de la PILA" << endl;
	return;
}// push

void menu(void) {
	system("cls");
	cout << "Acomodar monedas en una PILA" << endl;
	cout << "===========================================================" << endl;
	cout << "a) Colocar nueva moneda en la cima de la PILA (push)" << endl;
	cout << "b) Mostrar todas las monedas en la PILA" << endl;
	cout << "c) Mostrar la moneda posicionada en la CIMA de la PILA" << endl;
	cout << "d) Quitar la moneda posicionada en la CIMA de la PILA (pop)" << endl;
	cout << "===========================================================" << endl;
	cout << "x) Salir" << endl;
	return;
}// menu

