//=========================================================================================//
// Fecha Martes 10 de Octubre de 2023                                                      //
// Autor: Dami�n                                                                           //
// Practica No.24                                                                          //
// Objetivo: Estructura de datos lineal dinamica simplemente enlazada cerrada LSEC         //
//=========================================================================================//

// Librerias
#include <iostream>
#include <stdlib.h>
#include <cstring>
using namespace std;

//TDA
struct estacion {
	// informacion
	char nombre[40];
	char colonia[40];
	char linea[30];
	bool transbordo;
	//apuntador
	estacion *siguiente;
};

// Apuntador TDA LSEC
estacion *TRANSPORTE=NULL;

//Operaciones o prototipos
void menu(void);
void agregarEstacion(void);
void consultar(void);
void borrarEstacion(void);
void buscarNombre(void);
void estacionColocada(void);
//Funcion principal
int main (void) {
	setlocale(LC_ALL, "Spanish");
	int opcion;
	do {
		menu();
		cout << "Ingresa tu opcion ---> ";
		cin >> opcion;
		switch(opcion) {
			case 1:
				agregarEstacion();
				break;
			case 2:
				consultar();
				break;
			case 3:
				borrarEstacion();
				break;
			case 4:
				buscarNombre();
				break;
			case 5:
				estacionColocada();
				break;
			case 0:
				cout << "Seleccionaste Salir";
				break;
			default:
				cout << "Opcion no valida";
				break;
		}//switch
		system("pause");
	}while (opcion != 0);
	
	return 0;
}// main

//Implementacion de operaciones TDA
//====================================
void estacionColocada(void) {
    // Declarar apuntadores
    estacion *nuevo, *actual, *anterior;
    int posicion, contador = 0;

    // Reservar memoria para la nueva estación
    nuevo = (estacion *)malloc(sizeof(estacion));

    // Validar el apuntador
    if (nuevo == NULL) {
        cout << "No hay memoria suficiente " << endl;
        return;
    }

    // Guardar los datos de la nueva estación
    cout << "Ingresa los datos de la nueva estación" << endl;
    cin.ignore();
    cout << "Nombre (ej. periférico belenes) --> ";
    cin.getline(nuevo->nombre, 40, '\n');
    cout << "Colonia (ej. Lomas de Zapopan) --> ";
    cin.getline(nuevo->colonia, 40, '\n');
    cout << "Línea (ej. C02) --> ";
    cin.getline(nuevo->linea, 30, '\n');
    cout << "Transbordo (1 = si, 0 = no) -->";
    cin >> nuevo->transbordo;

    // Preguntar al usuario la posición donde desea agregar la nueva estación
    cout << "Ingresa la posición donde deseas agregar la estación: ";
    cin >> posicion;

    // Caso A) Lista vacía
    if (TRANSPORTE == NULL) {
        nuevo->siguiente = nuevo;
        TRANSPORTE = nuevo;
        cout << "Estación agregada correctamente" << endl;
        return;
    }

    // Caso B) Lista no vacía
    actual = TRANSPORTE;

    // Moverse a la posición deseada
    while (contador < posicion && actual->siguiente != TRANSPORTE) {
        anterior = actual;
        actual = actual->siguiente;
        contador++;
    }

    if (contador == posicion) {
        nuevo->siguiente = actual;

        if (anterior != NULL) {
            anterior->siguiente = nuevo;
        }

        if (posicion == 1) {
            TRANSPORTE = nuevo;  // Actualizar TRANSPORTE si la nueva estación se agrega en la posición 1
        }

        cout << "Estación agregada correctamente" << endl;
    } else {
        cout << "La posición indicada no es válida" << endl;
    }
}//estacionColocada

void buscarNombre(void) {
	char buscar[40];
	estacion *copia=TRANSPORTE;
	
	if ( copia == NULL ) {
 		cout << "Aun no se tienen estaciones registradas " << endl;
		return;	
	}//if
	cout << "Nombre de la estacion a buscar --> ";
	cin.ignore();
	cin.getline(buscar,40,'\n');
	
	do {
		if ( strcmp(buscar,copia->nombre) == 0 ) {
			cout << "==============================================================" << endl;
			cout << "Nombre                             " << copia->nombre << endl;
			cout << "Colonia                            " << copia->colonia << endl;
			cout << "Linea                              " << copia->linea << endl;
			cout << "Transbordo (1 = si 0 = no)         " << copia->transbordo << endl;
			cout << "==============================================================" << endl;
			return;
	 	}//if
	 	copia = copia->siguiente;
	} while ( copia != TRANSPORTE );
	cout << "La estacion " << buscar << " no fue localizada" << endl;
 	return;
	
}//buscarNombre

void borrarEstacion (void) {
	//Declarar apuntador
 	estacion *borrar = TRANSPORTE, *anterior;
 	int respuesta;
 	
 	if ( borrar == NULL ) {
 		cout << "Aun no se tienen estaciones registradas " << endl;
		 return;	
	}//if
	
	system("cls");
	anterior = TRANSPORTE;
	do {
		cout << "Nombre                             " << borrar->nombre << endl;
		cout << "Colonia                            " << borrar->colonia << endl;
		cout << "Linea                              " << borrar->linea << endl;
		cout << "Transbordo (1 = si 0 = no)         " << borrar->transbordo << endl;
	 	cout << "==============================================================" << endl;
	    cout << "Para eliminar la estacion ingresa 1 ";
	    cin >> respuesta;
	    if ( respuesta == 1 ) {
	    	if (TRANSPORTE->siguiente == TRANSPORTE) {
	    	free(borrar);
	    	TRANSPORTE=NULL;
	    	cout << "La estacion fue borrada " << endl;
	    	return;
			}
	    	// mover anterior uno antes de borrar
	    	anterior = borrar;
	    	while ( anterior->siguiente != borrar) {
	    		anterior = anterior->siguiente;
			}//while
			if (borrar = TRANSPORTE) {
				TRANSPORTE = TRANSPORTE->siguiente;
			}//if
	    	anterior->siguiente = borrar->siguiente;
	    	free(borrar);
	    	cout << "La estacion fue borrada " << endl;
	    	return;
		}// if
	 	borrar = borrar->siguiente;
	} while ( borrar != TRANSPORTE );
 	cout << "NINGUNA ESTACION SE BORRO" << endl;
 	return;
}// borrrarEstacion

void consultar(void){
 	//Declarar apuntador
 	estacion *copia = TRANSPORTE;
 	
 	if ( copia == NULL ) {
 		cout << "Aun no se tienen estaciones registradas " << endl;
		 return;	
	 }//if
	 
	 //Mostrar las estaciones 
	 system("cls");
	 cout << "Estaciones registradas en el transporte periferico GDL" << endl;
	 cout << "==============================================================" << endl;
	 do {
	 	cout << "MI DIRECCION DE MEMORIA            " << copia << endl;
		cout << "Nombre                             " << copia->nombre << endl;
		cout << "Colonia                            " << copia->colonia << endl;
		cout << "Linea                              " << copia->linea << endl;
		cout << "Transbordo (1 = si 0 = no)         " << copia->transbordo << endl;
		cout << "DIRECCION DE MEMORIA DEL SIGUIENTE " << copia->siguiente << endl;
	 	cout << "==============================================================" << endl;
	 	copia = copia->siguiente;
	 } while ( copia != TRANSPORTE );
 	return;
}// consultar

void agregarEstacion(void) {
	// 1) declarar apuntador
	estacion *nuevo;
	
	// 2) reservar memoria
	nuevo = ( estacion * ) malloc ( sizeof ( estacion ) );
	
	//3) validar apuntador
	if ( nuevo == NULL) {
		cout << "No hay memoria suficiente " << endl;
		return;
	}//if
	
	// 4) guardar los datos de la nueva estacion
	cout << "Ingresa los datos de la nueva estacion" << endl;
	cin.ignore();
	cout << "Nombre (ej. periferico belenes) --> ";
	cin.getline(nuevo->nombre,40,'\n');
	cout << "Colonia (ej. Lomas de zapopan ) --> ";
	cin.getline(nuevo->colonia,40,'\n');
	cout << "Linea (ej. C02) --> ";
	cin.getline(nuevo->linea,30,'\n');
	cout << "Transbordo (1 = si 0 = no) -->";
	cin >> nuevo->transbordo;
	
	// 5) Agregar el nuevo nodo a la lista 
	// Caso A) Lista vacia
	if ( TRANSPORTE == NULL ) {
		nuevo->siguiente = nuevo;
		TRANSPORTE = nuevo;
		cout << "Estacion agregada correctamente" << endl;
		return;
	}// if
	
	// caso b) Lista no vacia
	nuevo->siguiente = TRANSPORTE->siguiente;
	TRANSPORTE->siguiente = nuevo;
	cout << "Estacion agregada correctamente" << endl;
	return;		
	
	
}// agregarEstacion

void menu(void) {
	system("cls");
	cout << "Estaciones del transporte periferico GDL" << endl;
	cout << "=============================================================" << endl;
	cout << "1. Agregar una nueva estacion" << endl;
	cout << "2. Consultar las estaciones del transporte" << endl;
	cout << "3. Eliminar una estacion" << endl;
	cout << "4. Buscar una estacion por nombre" << endl;
	cout << "5. Agregar una nueva estacion donde desee el usuario" << endl;	
	cout << "=============================================================" << endl;
	cout << "0. Salir" << endl;
	return;
}// menu
