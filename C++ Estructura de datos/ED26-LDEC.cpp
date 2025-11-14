//===================================================//
// Fecha Martes 24 de Octubre de 2023                //
// Autor: Damian                                     //
// Practica No.26                                    //
// Objetivo: Lista doblemente enlazada cerrada LDEC  //
//===================================================//

// Librerias
#include <iostream>
#include <stdlib.h>
#include <cstring>
using namespace std;

// TDA
struct producto {
	// Informacion
	char nombre[40];
	char codigo[6];
	int stock;
	float precioUnitario;
	char marca[30];
	// Apuntadores
	producto *siguiente;
	producto *anterior;
};

// Apuntador a mi LDEC
producto *apLISTA = NULL;

// Operaciones
void agregar(void);
void eliminar(void);
void consultar(void);
void buscarCodigo(void);
void menu(void);

// Funcion principal
int main(void) {
	int opcion;
	
	do {
		menu();
		cout << "Ingresa tu opcion -->";
		cin >> opcion;
		switch(opcion) {
			case 1:
				agregar();
				break;
			case 2:
				consultar();
				break;
			case 3:
				eliminar();
			case 4:
				buscarCodigo();
				break;
			default:
				cout << "Opcion no valida" << endl;
				break;
		}//switch
		system("pause");
	}while (opcion !=0);
	return 0;
}// main

//========================================================================================================================
void menu(void) {
	system("cls");
	cout << "     Sistema de inventarios de Productos" << endl;
	cout << "=============================================" << endl;
	cout << "1. Agregar un producto nuevo" << endl;
	cout << "2. Consultar los productos en el inventario" << endl;
	cout << "3. Eliminar un producto del inventario" << endl;
	cout << "4. Buscar un producto por su codigo" << endl;
	cout << "=============================================" << endl;
	cout << "0. SALIR" << endl;
}//menu

void agregar(void) {
	// 1) Declarar un apuntador
	producto *nuevo;
	
	// 2) Reservar memoria
	nuevo = new(producto);
	
	// 3) Validar el apuntador
	if( nuevo == NULL ) {
		cout << "No hay memoria suficiente para agregar un producto nuevo " << endl;
		return; 
	}//if
	
	// 4) Solicitar y guardar los datos del nuevo producto
	cout << "Ingresa los datos del nuevo producto " << endl;
	cout << "Nombre (ej. Jabon ) --> ";
	cin.ignore();
	cin.getline(nuevo->nombre,40,'\n');
	cout << "Codigo (ej. A0001 ) --> ";
	cin >> nuevo->codigo;
	cout << "Marca (ej. ZOTE ) --> ";
	cin.ignore();
	cin.getline(nuevo->marca,30,'\n');
	cout << "Cantidad en stock (ej. 30 ) --> ";
	cin >> nuevo->stock;
	cout << "Precio Unitario (ej. 39.99 ) --> ";
	cin >> nuevo->precioUnitario;
	
	// 5) Agregar a la LDEC
	// caso a) Lista vacia
	if ( apLISTA == NULL ) {
		nuevo->siguiente = nuevo;
		nuevo->anterior = nuevo;
		apLISTA = nuevo;
		cout << "Producto agregado exitosamente al inventario" << endl;
		return;
	} else {
		// caso b) Lista con un nodo
		nuevo->siguiente = apLISTA->siguiente;
		nuevo->anterior = apLISTA;
		apLISTA->siguiente = nuevo;
		apLISTA->anterior = nuevo;
		nuevo->siguiente->anterior = nuevo;
		cout << "Producto agregado exitosamente al inventario" << endl;
		return;
	}// if-else
	return;
}//agregar

void eliminar(void) {
	// 1) Declarar un apuntador
	producto *copia=apLISTA;
	char respuesta;
	
	// 2) Validar LDEC no este vacia
	if (copia == NULL ) {
		cout << "No se tienen productos registrados en el inventario " << endl;
		return;
	}// if
	
	// 3) Mostrar los productos registrados
	system("cls");
	cout << "     Listado de productos registrados en el inventario " << endl;
	cout << "===========================================================" << endl;
	do {
		cout << "DIRECCION DEL PRODUCTO ANTERIOR  : " << copia->anterior << endl;
		cout << "===========================================================" << endl;
		cout << "MI DIRECCION DE MEMORIA 		  : " << copia << endl;
		cout << "Nombre                  		  : " << copia->nombre << endl;
		cout << "Codigo                  		  : " << copia->codigo << endl;
		cout << "Marca               	 		  : " << copia->marca << endl;
		cout << "Cantidad en stock 		 	  : " << copia->stock << endl;
		cout << "Precio Unitario   		 	  : " << copia->precioUnitario << endl;
		cout << "===========================================================" << endl;
		cout << "DIRECCION DEL SIGUIENTE PRODUCTO : " << copia->siguiente << endl;
		cout << "===========================================================" << endl;
		cout << "Deseas eliminar el producto? (S/s) --> ";
		cin >> respuesta;
		if (respuesta == 'S' || respuesta == 's') {
			if ( copia->siguiente == copia) {
				// Lista con 1 nodo
				free(copia);
				apLISTA=NULL;
			} else {
				//lista con 2 o mas nodos
				apLISTA = copia->anterior;
				apLISTA->siguiente = copia->siguiente;
				apLISTA->siguiente = apLISTA;
				free(copia);
			}//if-else
			cout << "El producto fue eliminado del inventario " << endl;
			return;
		} // if para borrarlo
		copia = copia->siguiente;
	}while (copia != apLISTA);
	return;
}// eliminar

void consultar(void) {
	// 1) Declarar un apuntador
	producto *copia=apLISTA;
	
	// 2) Validar LDEC no este vacia
	if (copia == NULL ) {
		cout << "No se tienen productos registrados en el inventario " << endl;
		return;
	}// if
	
	// 3) Mostrar los productos registrados
	system("cls");
	cout << "     Listado de productos registrados en el inventario " << endl;
	cout << "===========================================================" << endl;
	do {
		cout << "DIRECCION DEL PRODUCTO ANTERIOR  : " << copia->anterior << endl;
		cout << "===========================================================" << endl;
		cout << "MI DIRECCION DE MEMORIA 		  : " << copia << endl;
		cout << "Nombre                  		  : " << copia->nombre << endl;
		cout << "Codigo                  		  : " << copia->codigo << endl;
		cout << "Marca               	 		  : " << copia->marca << endl;
		cout << "Cantidad en stock 		 	  : " << copia->stock << endl;
		cout << "Precio Unitario   		 	  : " << copia->precioUnitario << endl;
		cout << "===========================================================" << endl;
		cout << "DIRECCION DEL SIGUIENTE PRODUCTO : " << copia->siguiente << endl;
		cout << "===========================================================" << endl;
		copia = copia->siguiente;
	}while (copia != apLISTA);
	return;
}// consultar

void buscarCodigo(void) {
	// 1) Declarar un apuntador
	producto *copia=apLISTA;
	char codBuscar[6];
	
	// 2) Validar LDEC no este vacia
	if (copia == NULL ) {
		cout << "No se tienen productos registrados en el inventario " << endl;
		return;
	}// if
	
	//Solicitar el codigo a buscar
	cout << "Ingresa el codigo del producto --> ";
	cin >> codBuscar;
	
	// 3) Buscar el producto
	system("cls");
	do {
		if ( strcmp(copia->codigo,codBuscar) == 0 ) {
			cout << "===========================================================" << endl;
			cout << "Nombre                  		  : " << copia->nombre << endl;
			cout << "Codigo                  		  : " << copia->codigo << endl;
			cout << "Marca               	 		  : " << copia->marca << endl;
			cout << "Cantidad en stock 		 	  : " << copia->stock << endl;
			cout << "Precio Unitario   		 	  : " << copia->precioUnitario << endl;
			cout << "===========================================================" << endl;
			return;
		} //if producto encontrado
		copia = copia->siguiente;
	}while (copia != apLISTA);
	cout << "El producto con codigo " << codBuscar << " No fue encontrado." << endl;
	return;
}// buscarCodigo

