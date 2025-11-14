//=================================================//
// Fecha: Jueves 28 de Septiembre                  //
// Autor: Damian                                   //
// Practica No.: 22                                //
// Objetivo: FIFO (First In, Firts Out)            //
//=================================================//

//Librerias
#include <iostream>
#include <cstdlib>
using namespace std;

//TDA
struct pedidoNeveria {
	int noPedido;
	char producto[30];
	char sabor[20];
	float precio;
	pedidoNeveria *siguiente;
};

int numeracion = 1;

// Apuntadores a FIFO - Queue
pedidoNeveria *ULTIMO=NULL, *PRIMERO=NULL;

//Operaciones FIFO
void menu(void);
void agregarPedido(void);
void consultar(void);
void atenderSiguiente(void);

// Funcion principal
int main(void) {
	//Declarar variables
	int opcion;
	
	do {
		menu();
		cout << "Digita el numero de la operacion -->";
		cin >> opcion;
		switch(opcion){
			case 1:
				agregarPedido();
				break;
			case 2:
				atenderSiguiente();
				break;
			case 3:
				consultar();
				break;
			case 0:
				cout << "Seleccionaste SALIR " << endl;
				break;
			default:
				cout << "Opcion NO valida" << endl;
		}//switch
		system("pause");
	}while (opcion != 0);
	
	return 0;
	
}//main

//==================================================
//Implementacion de las operaciones
void atenderSiguiente(void) {
	// Declarar variables
	pedidoNeveria *borrar=PRIMERO;
	
	//validar que se tengan pedidos por atender
	if ( borrar == NULL ) {
		cout << "No se tienen pedidos pendientes por atender !!!" << endl;
		return;
	}//if
	
	cout << "Atendiendo pedido " << borrar->noPedido << endl;
	cout << "Producto   " << borrar->producto << endl;
	cout << "Sabor      " << borrar->sabor << endl;
	cout << "Precio     " << borrar->precio << endl;
	
	// actualizar mis apuntadores QUEUE
	if (PRIMERO == ULTIMO) {
		PRIMERO = ULTIMO = NULL;
		free(borrar);
		cout << "PEDIDO atendido y eliminado de la lista" << endl;
		return;
	}// unico nodo
	
	PRIMERO = PRIMERO->siguiente;
	free(borrar);
	cout << "PEDIDO atendido y eliminado de la lista" << endl;
	return;
}// atenderSiguiente

void consultar(void) {
	//Declarar apuntador
	pedidoNeveria *copia=PRIMERO;
	
	//Validar no este vacia
	if (copia == NULL ) {
		cout << "No se tienen pedidos registrados!!! " << endl;
		return;
	}// if
	
	// mostrar los pedidos
	system("cls");
	cout << "Lista de pedidos por atender" << endl;
	cout << "=======================================================" << endl;
	while (copia != NULL) {
	cout << "No. Pedido " << copia->noPedido << endl;
	cout << "Descripcion del producto (Ej. nieve doble) " << copia->producto << endl;
	cout << "Sabor (Ej. fresa) " << copia->sabor << endl;
	cout << "Precio " << copia->precio << endl;
	cout << "=======================================================" << endl;
	copia = copia->siguiente;
	}// while
	return;
}// consultar

void agregarPedido(void) {
	// 1) declarar el apuntador
	pedidoNeveria *nuevo;
	
	// 2) Solicitar memoria
	nuevo = new(pedidoNeveria);
	
	//3) Validar el apuntador
	if ( nuevo == NULL ) {
		cout << "No se tiene memoria suficiente para un nuevo pedido" << endl;
		return;
	}// if
	
	// 4) Solicitar los datos del pedido
	cin.ignore();
	cout << "Descripcion del producto (Ej. nieve doble) -->";
	cin.getline(nuevo->producto,30,'\n');
	cout << "Sabor (Ej. fresa) -->";
	cin.getline(nuevo->sabor,20,'\n');
	cout << "Precio -->";
	cin >> nuevo->precio;
	nuevo->noPedido=numeracion;
	numeracion++;
	
	//5) agregarlo a la QUEUE
	// caso a)
	if( PRIMERO == NULL ) {
		nuevo->siguiente = NULL;
		PRIMERO = ULTIMO = nuevo;
		cout << "El pedido ha sido registrado " << endl;
		return;
	}// if
	
	// caso b) QUEUE no vacia
	nuevo->siguiente = NULL;
	ULTIMO->siguiente = nuevo;
	ULTIMO = nuevo;
	cout << "El pedido a sido registrado " << endl;
	return;
}// agregarPedido

void menu (void) {
	system("cls");
	cout << "Paleteria los 5 hermanos " << endl;
	cout << "=========================" << endl;
	cout << "1. Agregar nuevo pedido" << endl;
	cout << "2. Atender el siguiente pedido" << endl;
	cout << "3. Consultar la lista de pedidos" << endl;
	cout << "0. Salir" << endl;
	return;
}// menu

