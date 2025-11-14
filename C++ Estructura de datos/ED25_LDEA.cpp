//===================================================//
// Fecha Jueves 19 de Octubre de 2023                //
// Autor: Damian                                     //
// Practica No.25                                    //
// Objetivo: Lista doblemente enlazada abierta LDEA  //
//===================================================//

// Librerias
#include <iostream>
#include <stdlib.h>
#include <cstring>
using namespace std;

// TDA LDEA
struct supermercado {
	// Informacion
	char nombre[40];
	int sucursales;
	bool nacional;
	double valor;
	char color[20];
	// Apuntadores para enlazar
	supermercado *siguiente;
	supermercado *anterior;		
};

// Apuntadores a mi LDEC
supermercado *INICIO=NULL;
supermercado *FIN=NULL;

// Operaciones
void agregarInicio(void);
void menu(void);
void consultarIaF(void);
void agregarFinal(void);
void eliminarInicio(void);
//==========TAREA=========
void eliminarFinal(void);
void buscarNombre(void);
void consultarFaI(void);
// Programa Principal
int main(void) {
	// Declaracion de variables
	int opcion;
	
	do {
		menu();
		cout << "Ingresa tu opcion --> ";
		cin >> opcion;
		switch (opcion) {
			case 1:
				agregarInicio();
				break;
			case 2:
				agregarFinal();
				break;
			case 3:
				consultarIaF();
				break;
			case 4:
				eliminarInicio();
				break;
			case 5:
				eliminarFinal();
				break;
			case 6:
				buscarNombre();
				break;
			case 7:
				consultarFaI();
				break;
			case 0:
				cout << "Seleccionaste Salir. " << endl;
				break;
			default :
				cout << "Opcion NO valida. " << endl;
				break;
		}// switch
		system("pause");
	} while (opcion != 0);
	
	return 0;	
}// main

//================================================================================================================
void consultarFaI(void) {
    if (INICIO == NULL) {
        cout << "La lista de supermercados está vacía." << endl;
        return;
    }

    supermercado *copia = FIN;

    cout << "Supermercados en la lista (de fin a inicio):" << endl;

    while (copia != NULL) {
		cout << "==================================" << endl;
		cout << "Nombre              : " << copia->nombre     << endl;
		cout << "Color               : " << copia->color      << endl;
		cout << "Sucursales          : " << copia->sucursales << endl;
		cout << "Valor de la empresa : " << copia->valor      << endl;
		cout << "Empresa nacional    : " << copia->nacional   << endl;
		cout << "==================================" << endl;
        copia = copia->anterior;
    }
	return;
}//consultarFaI

void buscarNombre(void) {
    if (INICIO == NULL) {
        cout << "La lista de supermercados está vacía." << endl;
        return;
    }

    char nombreBuscado[40];
    cout << "Ingresa el nombre del supermercado que deseas buscar: ";
    cin.ignore();
    cin.getline(nombreBuscado, 40, '\n');

    supermercado *actual = INICIO;

    while (actual != NULL) {
        if (strcmp(actual->nombre, nombreBuscado) == 0) {
			cout << "==================================" << endl;
			cout << "Nombre              : " << actual->nombre     << endl;
			cout << "Color               : " << actual->color      << endl;
			cout << "Sucursales          : " << actual->sucursales << endl;
			cout << "Valor de la empresa : " << actual->valor      << endl;
			cout << "Empresa nacional    : " << actual->nacional   << endl;
			cout << "==================================" << endl;
        }
		else {
			cout << "Supermercado no encontrado." << endl;
			return;
		}
        actual = actual->siguiente;
		return;
    }
}// buscarNomebre

void eliminarFinal(void) {
	// Declarar variables
	supermercado *eliminar=FIN;
	char respuesta;
	
	//Validar si esta vacia
	if ( eliminar == NULL ) {
		cout << "No se tienen suspermercados en la LDEA " << endl;
		return;
	}// if
	
	// Lista no vacia
	cout << "Supermercado a eliminar" << endl;
	cout << "==================================" << endl;
	cout << "Nombre              : " << eliminar->nombre     << endl;
	cout << "Color               : " << eliminar->color      << endl;
	cout << "Sucursales          : " << eliminar->sucursales << endl;
	cout << "Valor de la empresa : " << eliminar->valor      << endl;
	cout << "Empresa nacional    : " << eliminar->nacional   << endl;
	cout << "==================================" << endl;
	cout << "Si deseas eliminarlo (S/s) --> ";
	cin >> respuesta;
	if ( respuesta == 'S' || respuesta == 's' ) {
		if ( eliminar == INICIO ) {
			free(eliminar);
			FIN = INICIO = NULL;
		} else {
			FIN = FIN->anterior;
			FIN->siguiente = NULL;
			free(eliminar);
		}//else
		cout << "Supermercado eliminado de la LDEA" << endl;
		return;
	}// if
	cout << "Supermercado NO eliminado de la LDEA" << endl;
	return;
} // eliminarFinal

void eliminarInicio(void) {
	// Declarar variables
	supermercado *borrar=INICIO;
	char respuesta;
	
	//Validar si esta vacia
	if ( borrar == NULL ) {
		cout << "No se tienen suspermercados en la LDEA " << endl;
		return;
	}// if
	
	// Lista no vacia
	cout << "Supermercado a eliminar" << endl;
	cout << "==================================" << endl;
	cout << "Nombre              : " << borrar->nombre     << endl;
	cout << "Color               : " << borrar->color      << endl;
	cout << "Sucursales          : " << borrar->sucursales << endl;
	cout << "Valor de la empresa : " << borrar->valor      << endl;
	cout << "Empresa nacional    : " << borrar->nacional   << endl;
	cout << "==================================" << endl;
	cout << "Si deseas eliminarlo (S/s) --> ";
	cin >> respuesta;
	if ( respuesta == 'S' || respuesta == 's' ) {
		if ( borrar->siguiente == NULL ) {
			free(borrar);
			INICIO = FIN = NULL;
		} else {
			INICIO = INICIO->siguiente;
			free(borrar);
		}//else
		cout << "Supermercado eliminado de la LDEA" << endl;
		return;
	}// if
	cout << "Supermercado NO eliminado de la LDEA" << endl;
	return;
}// eliminarInicio

void agregarFinal(void) {
	// 1) Declarar apuntador
	supermercado *nuevo;
	
	// 2) Reservar memoria
	nuevo = ( supermercado * ) malloc ( sizeof ( supermercado ) );
	
	// 3) Validar el apuntador
	if ( nuevo==NULL ) {
		cout << "No hay memoria suficiente para un nuevo supermercado" << endl;
		return;
	}//if
	
	// 4) Guardar los datos
	system("cls");
	cout << "Ingresa los datos del nuevo Supermercado" << endl;
	cout << "Nombre --> ";
	cin.ignore();
	cin.getline(nuevo->nombre,40,'\n');
	cout << "Color --> ";
	cin.getline(nuevo->color,20,'\n');
	cout << "Sucursales (ej. 50) --> ";
	cin >> nuevo->sucursales;
	cout << "Valor de la empresa (ej. 34568542) --> ";
	cin >> nuevo->valor;
	cout << "Empresa nacional (1 = si 0 = no) --> ";
	cin >> nuevo->nacional;
	
	// 5) Agregar el nuevo nodo a la LDEA
	// caso a) Lista vacia
	if ( INICIO == NULL && FIN == NULL ) {
		nuevo->anterior = NULL;
		nuevo->siguiente = NULL;
		INICIO = FIN = nuevo;
		cout << "Supermercado agregado al final de la LDEA" << endl;
		return;
	}// if
	
	// caso b) lista NO vacia
	nuevo->siguiente = NULL;
	nuevo->anterior = FIN;
	FIN->siguiente = nuevo;
	FIN = nuevo; 
	cout << "Supermercado agregado al final de la LDEA" << endl;
	return;
}// agregarFinal

void consultarIaF(void) {
	// Declarar variable
	supermercado *copia = INICIO;
	
	//Validar si esta vacia
	if ( copia == NULL ) {
		cout << "No se tienen suspermercados en la LDEA " << endl;
		return;
	}// if
	
	//Mostrar informacion en la LDEA
	system("cls");
	cout << "     Supermercados en la LDEA     " << endl;
	cout << "==================================" << endl;
	do {
		cout << "Nombre              : " << copia->nombre     << endl;
		cout << "Color               : " << copia->color      << endl;
		cout << "Sucursales          : " << copia->sucursales << endl;
		cout << "Valor de la empresa : " << copia->valor      << endl;
		cout << "Empresa nacional    : " << copia->nacional   << endl;
		cout << "==================================" << endl;
		copia = copia->siguiente;
    } while (copia != NULL) ;
    return;
}// consultarIaF


void agregarInicio(void) {
	// 1) Declarar apuntador
	supermercado *nuevo;
	
	// 2) Reservar memoria
	nuevo = ( supermercado * ) malloc ( sizeof ( supermercado ) );
	
	// 3) Validar el apuntador
	if ( nuevo==NULL ) {
		cout << "No hay memoria suficiente para un nuevo supermercado" << endl;
		return;
	}//if
	
	// 4) Guardar los datos
	system("cls");
	cout << "Ingresa los datos del nuevo Supermercado" << endl;
	cout << "Nombre --> ";
	cin.ignore();
	cin.getline(nuevo->nombre,40,'\n');
	cout << "Color --> ";
	cin.getline(nuevo->color,20,'\n');
	cout << "Sucursales (ej. 50) --> ";
	cin >> nuevo->sucursales;
	cout << "Valor de la empresa (ej. 34568542) --> ";
	cin >> nuevo->valor;
	cout << "Empresa nacional (1 = si 0 = no) --> ";
	cin >> nuevo->nacional;
	
	// 5) Agregar el nuevo nodo a la LDEA
	// caso a) Lista vacia
	if ( INICIO == NULL && FIN == NULL ) {
		nuevo->anterior = NULL;
		nuevo->siguiente = NULL;
		INICIO = FIN = nuevo;
		cout << "Supermercado agregado al inicio de la LDEA " << endl;
		return;
	}// if
	
	// caso b) lista NO vacia
	nuevo->anterior = NULL;
	nuevo->siguiente = INICIO;
	INICIO->anterior = nuevo;
	INICIO = nuevo; 
	cout << "Supermercado agregado al inicio de la LDEA " << endl;
	return;
}// agregarInicio

void menu(void) {
	system("cls");
	cout << "              Sistemas para control de Supermercados              " << endl;
	cout << "==================================================================" << endl;
	cout << "1. Agregar un Supermercado al inicio de la lista" << endl;
	cout << "2. Agregar un Supermercado al final de la lista" << endl;
	cout << "3. Consultar los Supermercados en la LDEA" << endl;
	cout << "4. Eliminar el Supermercado al inicio de la lista" << endl;
	cout << "5. Eliminar el Supermercado al final de la lista" << endl;
	cout << "6. Buscar un Supermercado en la LDEA por nombre (tarea)" << endl;
	cout << "7. Consultar los supermercados en la LDEA (fin a inicio) (tarea)  " << endl;
	cout << "==================================================================" << endl;
	cout << "0. Salir" << endl;
	return;
}// menu

