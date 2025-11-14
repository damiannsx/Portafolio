//===========================================================//
// Fecha Martes 19 de Septiembre de 2023                     //
//       Jueves 21 de Septiembre de 2023                     //
//       Martes 26 de septiembre de 2023                     //
// Autor: Damian                                             //
// Practica No.21                                            //
// Objetivo: LSEA (TDA Estructura de datos lineal dinamica)  //
//===========================================================//

// Librerias
#include <iostream>
#include <stdlib.h>
#include <cstring>
using namespace std;

//TDA
struct camisa {
	// 1) Informacion
	int idProducto;
	char color[20];
	char tipoCuello[20];
	char talla[10];
	char material[30];
	float precio;
	
	// 2) Apuntador
	camisa *siguiente;
};

// Apuntador a mi LISTA - GLOBAL
camisa *INICIO=NULL;
int progresivo=1;  //dar un idProducto unico

// Operaciones de LSEA
void insertarInicio(void);
void menu(void);
void consultar(void);
void insertarFinal(void);
void buscarID(void);
void filtrarTalla(void);
void buscarPrecio(void);
void buscarColor(void);
void eliminarInicial(void);
void eliminarFinal(void);
void insertarSegunda(void);
void eliminarSegunda(void);

// Funcion Principal
int main(void) {
	// Declaracion de variables
	int opcion;
	setlocale(LC_ALL,"Spanish");
	do{
		menu();
		cout << "Ingresa tu opcion --> ";
		cin >> opcion;
		switch(opcion){
			case 1:
				insertarInicio();
				break;
			case 2:
				consultar();
				break;
			case 3:
				insertarFinal();
				break;
			case 4:
				buscarID();
				break;
			case 5:
				filtrarTalla();
				break;
			case 6:
				buscarPrecio();
				break;
			case 7:
				buscarColor();
				break;
			case 8:
				eliminarInicial();
				break;
			case 9:
				eliminarFinal();
				break;
			case 10:
				insertarSegunda();
				break;
			case 11:
				eliminarSegunda();
				break;
			case 0:
				cout << "Seleccionaste salir, ADIOS!! " << endl;
				break;
			default:
				cout << "Opcion no valida !!!" << endl;
				break;
		}//switch
		system("pause");
	}while(opcion !=0 );
	
}// main

// ******************************************************
// Implementacion de las operaciones de la LSEA
// ******************************************************
void eliminarSegunda(void) {
	// Declarar variables
	camisa *borrar = INICIO;
	char respuesta;
	//Validar que se puede eliminar un segundo nodo
	if(borrar == NULL || borrar->siguiente == NULL ) {
		cout << "No es posible eliminar el segundo producto en la lista porque no existe" <<endl;
		return;
	}// if no hay suficientes nodos
	
	//mostrar
	borrar=borrar->siguiente;
	cout << "====================================================" << endl;
	cout << "ID del producto        --> " << borrar->idProducto << endl;
	cout << "Color                  --> " << borrar->color << endl;
	cout << "tipo de cuello         --> " << borrar->tipoCuello << endl;
	cout << "Talla (XCH,CH,M,G,XG)  --> " << borrar->talla << endl;
	cout << "Material               --> " << borrar->material << endl;
	cout << "Precio                 --> " << borrar->precio << endl;
	cout << "====================================================" << endl;
	cout << endl;
	cout << "Estas seguro de eliminar este producto (S/s)? ";
	cin >> respuesta;
	if (respuesta == 'S' || respuesta == 's') {
		INICIO->siguiente = borrar->siguiente;
		free(borrar);
		cout << "Producto en la segunda posicion eliminado exitosamente" << endl;
		return;
	}// if borrarlo
	cout << "Producto no eliminado" << endl;
	return;
	
}//eliminarSegunda

void insertarSegunda(void) {
	//Declaracion de variables
	
	// 1) Declarar la variable apuntador
	camisa *nuevo, *copia=INICIO;
	
	//Validar que por lo menos tengamos un nodo en la lista
	if(copia == NULL ) {
		cout << "Para esta operacion debe haber minimo un producto en la lista" << endl;
		return;
	} // if

	// 2) solicitar la memoria
	nuevo = (camisa *) malloc ( sizeof(camisa) );
	
	// 3) validar el apuntador 
	if (nuevo == NULL) {
		cout << "No existe suficiente memoria disponible para una nueva camisa " << endl;
		return;
	}// if
	
	// 4) Guardar los datos de la nueva camisa
	cout << "Ingresa los datos de la camisa" << endl;
	cout << "Color                  --> ";
	cin >> nuevo->color;
	cout << "tipo de cuello         --> ";
	cin >> nuevo->tipoCuello;
	cout << "Talla (XCH,CH,M,G,XG)  --> ";
	cin >> nuevo->talla;
	cout << "Material               --> ";
	cin >> nuevo->material;
	cout << "Precio                 --> ";
	cin >> nuevo->precio;
	
	//actualizar el campo idProducto
	nuevo->idProducto=progresivo;
	progresivo++;
	
	// 5) actualizar los apuntadores de la LSEA
	// caso 1 unico nodo
	if (copia->siguiente == NULL ) {
		copia->siguiente = nuevo;
		nuevo->siguiente = NULL;
		cout << "Producto agregado en la segunda posicion de la lista " << endl;
		return;
	}//if un solo nodo
	
	//caso con 2 o mas nodos
	nuevo->siguiente = copia->siguiente;
	copia->siguiente = nuevo;
	cout << "Producto agregado en la segunda posicion de la lista " << endl;
	return;
	
}//insertarSegunda

void eliminarFinal(void) {
	//Declaracion de variables
	camisa *ultimo = INICIO, *penultimo;
	char respuesta;
	
	// caso a) lista vacia
	if (ultimo == NULL) {
		cout << "No se tienen camisas registradas en la lista " << endl;
		return;
	}// if lista vacia
	
	//caso b) lista con un unico nodo
	if (ultimo->siguiente == NULL) {
		cout << "====================================================" << endl;
		cout << "ID del producto        --> " << ultimo->idProducto << endl;
		cout << "Color                  --> " << ultimo->color << endl;
		cout << "tipo de cuello         --> " << ultimo->tipoCuello << endl;
		cout << "Talla (XCH,CH,M,G,XG)  --> " << ultimo->talla << endl;
		cout << "Material               --> " << ultimo->material << endl;
		cout << "Precio                 --> " << ultimo->precio << endl;
		cout << "====================================================" << endl;
		cout << endl;
		cout << "Estas seguro de eliminar este producto (S/s)? ";
		cin >> respuesta;
		if (respuesta == 'S' || respuesta == 's') {
			free(ultimo);
			INICIO=NULL;
			cout << "Producto ELIMINADO correctamente " << endl;
			return;	
		}// if eliminar
		cout << "Producto NO eliminado " << endl;
		return;
	}// if lista con un solo nodo
	
	// caso c) Lista con dos o mas nodos
	// 1) movernos al ultimo nodo de la lista
	ultimo = INICIO->siguiente;
	penultimo = INICIO;
	
	while (ultimo->siguiente != NULL) {
		penultimo = penultimo->siguiente;
		ultimo = ultimo->siguiente;
	}//while
	
	// 2) mostrar el ultimo nodo y preguntar si se borra
	cout << "====================================================" << endl;
	cout << "ID del producto        --> " << ultimo->idProducto << endl;
	cout << "Color                  --> " << ultimo->color << endl;
	cout << "tipo de cuello         --> " << ultimo->tipoCuello << endl;
	cout << "Talla (XCH,CH,M,G,XG)  --> " << ultimo->talla << endl;
	cout << "Material               --> " << ultimo->material << endl;
	cout << "Precio                 --> " << ultimo->precio << endl;
	cout << "====================================================" << endl;
	cout << endl;
	cout << "Estas seguro de eliminar este producto (S/s)? ";
	cin >> respuesta;
	if (respuesta == 'S' || respuesta == 's') {
		free(ultimo);
		penultimo->siguiente = NULL;
		cout << "Este producto fue ELIMINADO correctamente " << endl;
		return;	
	}// if eliminar el ultimo nodo
	cout << "Producto NO eliminado " << endl;
	return;		
}// eliminarFinal

void eliminarInicial(void) {
	// Validar Lista NO vacia
    if (INICIO == NULL) {
        cout << "No se tienen registradas camisas en la lista" << endl;
        return;
    }

    // Apuntar al segundo nodo
    camisa *temp = INICIO->siguiente;

    // Liberar la memoria del primer nodo
    free(INICIO);

    // Actualizar el inicio de la lista
    INICIO = temp;

    cout << "El primer elemento de la lista ha sido eliminado correctamente." << endl;
    return;
} // eliminarInicial

void buscarColor(void) {
	// Declaracion de variables
    char colorBuscado[20];
    camisa *apCopia = INICIO;
    bool ENCONTRADO = false;

    // Validar Lista NO vacía
    if (apCopia == NULL) {
        cout << "No se tienen registradas camisas en la lista" << endl;
        return;
    }

    // Solicitar el color a buscar
    cout << "Ingresa el color a buscar --> ";
    cin >> colorBuscado;

    while (apCopia != NULL) {
        if (strcmp(colorBuscado, apCopia->color) == 0) {
            ENCONTRADO = true;
            cout << "====================================================" << endl;
            cout << "ID del producto        --> " << apCopia->idProducto << endl;
            cout << "Color                  --> " << apCopia->color << endl;
            cout << "Tipo de cuello         --> " << apCopia->tipoCuello << endl;
            cout << "Talla (XCH,CH,M,G,XG)  --> " << apCopia->talla << endl;
            cout << "Material               --> " << apCopia->material << endl;
            cout << "Precio                 --> " << apCopia->precio << endl;
        }
        apCopia = apCopia->siguiente;
    }
    cout << "====================================================" << endl;
    if (ENCONTRADO == false) {
        cout << "No se localizaron camisas con el color especificado." << endl;
    }
    return;
} //buscarColor

void buscarPrecio(void) {
	// Declaracion de variables
    float precioMin, precioMax;
    camisa *apCopia = INICIO;
    bool ENCONTRADO = false;

    // Validar Lista NO vacia
    if (apCopia == NULL) {
        cout << "No se tienen registradas camisas en la lista" << endl;
        return;
    }

    // Solicitar el rango de precios
    cout << "Ingresa el precio minimo --> ";
    cin >> precioMin;
    cout << "Ingresa el precio maximo --> ";
    cin >> precioMax;

    while (apCopia != NULL) {
        if (apCopia->precio >= precioMin && apCopia->precio <= precioMax) {
            ENCONTRADO = true;
            cout << "====================================================" << endl;
            cout << "ID del producto        --> " << apCopia->idProducto << endl;
            cout << "Color                  --> " << apCopia->color << endl;
            cout << "Tipo de cuello         --> " << apCopia->tipoCuello << endl;
            cout << "Talla (XCH,CH,M,G,XG)  --> " << apCopia->talla << endl;
            cout << "Material               --> " << apCopia->material << endl;
            cout << "Precio                 --> " << apCopia->precio << endl;
        }
        apCopia = apCopia->siguiente;
    }
    cout << "====================================================" << endl;
    if (ENCONTRADO == false) {
        cout << "No se localizaron camisas en el rango de precios especificado." << endl;
    }
    return;
} //buscarPrecio

void filtrarTalla(void) {
	//Declaracion de variables
	camisa *apCopia=INICIO;
	char talla[10];
	bool ENCONTRADO=false;
	
	
	//validar Lista NO vacia
	if (apCopia == NULL) {
		cout << "No se tienen registradas camisas en la lista" << endl;
		return;
	}// if
	
	// solicitar la talla a buscar
	cout << "Ingresa la talla a buscar (Ej. XCH, CH, M, G, XG) -->";
	cin >> talla;
	
	while (apCopia != NULL) {
		if( strcmp (talla, apCopia->talla) == 0 ) {
			ENCONTRADO=true;
			cout << "====================================================" << endl;
			cout << "ID del producto        --> " << apCopia->idProducto << endl;
			cout << "Color                  --> " << apCopia->color << endl;
			cout << "tipo de cuello         --> " << apCopia->tipoCuello << endl;
			cout << "Talla (XCH,CH,M,G,XG)  --> " << apCopia->talla << endl;
			cout << "Material               --> " << apCopia->material << endl;
			cout << "Precio                 --> " << apCopia->precio << endl;
		}	// if - localizado
		apCopia = apCopia->siguiente;
	}// while
	cout << "====================================================" << endl;	
	if ( ENCONTRADO == false) {
		cout << "No se localizaron camisas de talla " << talla << endl;
	}// if
	return;
}//filtrarTalla

void buscarID(void) {
	// Declaracion de variables
	int idBuscar;
	camisa *busqueda=INICIO;
	
	//validar Lista NO vacia
	if (busqueda == NULL) {
		cout << "No se tienen registradas camisas en la lista" << endl;
		return;
	}// if
	
	// Solicitar el ID del producto a buscar
	cout << "Ingresa el ID del producto que buscas --> ";
	cin >> idBuscar;
	
	while (busqueda != NULL) {
		if( busqueda->idProducto == idBuscar) {
			cout << "Producto con ID " << idBuscar << "Localizado " << endl;
			cout << "====================================================" << endl;
			cout << "ID del producto        --> " << busqueda->idProducto << endl;
			cout << "Color                  --> " << busqueda->color << endl;
			cout << "tipo de cuello         --> " << busqueda->tipoCuello << endl;
			cout << "Talla (XCH,CH,M,G,XG)  --> " << busqueda->talla << endl;
			cout << "Material               --> " << busqueda->material << endl;
			cout << "Precio                 --> " << busqueda->precio << endl;
			cout << "====================================================" << endl;
			return;
		}// if - localizado
		busqueda = busqueda->siguiente;
	}// while
	cout << "Producto con un ID " << idBuscar << " No fue localizado " << endl;
	return;
}// buscarID

void insertarFinal(void) {
	// 1) Declarar la variable apuntador
	camisa *nuevo, *ultimo=INICIO;
	
	// 2) solicitar la memoria
	nuevo = (camisa *) malloc ( sizeof(camisa) );
	
	// 3) validar el apuntador 
	if (nuevo == NULL) {
		cout << "No existe suficiente memoria disponible para una nueva camisa " << endl;
		return;
	}// if
	
	// 4) Guardar los datos de la nueva camisa
	cout << "Ingresa los datos de la camisa" << endl;
	cout << "Color                  --> ";
	cin >> nuevo->color;
	cout << "tipo de cuello         --> ";
	cin >> nuevo->tipoCuello;
	cout << "Talla (XCH,CH,M,G,XG)  --> ";
	cin >> nuevo->talla;
	cout << "Material               --> ";
	cin >> nuevo->material;
	cout << "Precio                 --> ";
	cin >> nuevo->precio;
	
	// 5) Actualizar los apuntadores de la LSEA
	// caso a) Lista vacia
	if ( INICIO == NULL) {
		nuevo->siguiente = NULL;
		INICIO = nuevo;
	} 
	else {
		//caso b) lista no vacia
		nuevo->siguiente = NULL;  	// porque sera el ultimo nodo en la lista
		while ( ultimo->siguiente != NULL) {
			ultimo = ultimo->siguiente;
		} // while - para apuntar al ultimo nodo de la LSEA
		ultimo->siguiente = nuevo;
	} // if else
	
	nuevo->idProducto=progresivo;
	progresivo++;
	cout << "La camisa fue agregada correctamente al final de la lista " << endl;
	return;
} // insertarfinal

void consultar(void) {
	// declarar variable apuntador a LSEA
	camisa *copia=INICIO;
	if ( copia == NULL) {
		cout << "No se tienen registradas camisas en el inventario" << endl;
		return;
	}// if
	
	system("cls");
	cout << "Camisas en la lista de inventarios" << endl;
	while( copia != NULL ) {
		cout << "====================================================" << endl;
		cout << "mi direccion RAM " << copia << endl;
		cout << "ID del producto        --> " << copia->idProducto << endl;
		cout << "Color                  --> " << copia->color << endl;
		cout << "tipo de cuello         --> " << copia->tipoCuello << endl;
		cout << "Talla (XCH,CH,M,G,XG)  --> " << copia->talla << endl;
		cout << "Material               --> " << copia->material << endl;
		cout << "Precio                 --> " << copia->precio << endl;
		cout << "La direccion del siguiente NODO " << copia->siguiente << endl;
		copia = copia->siguiente;
		
	}//while
	cout << "====================================================" << endl;
	return;
}// consultar

void menu(void) {
	system("cls");
	cout << "Sistema para Inventario de camisas V1.0" << endl;
	cout << "=================================================== " << endl;
	cout << "1. Agregar una camisa nueva al inicio de la lista " << endl;
	cout << "2. Consultar las camisas en mi lista " << endl;
	cout << "3. Agregar una camisa nueva al final de la lista " << endl;
	cout << "4. Buscar por el ID del producto " << endl;
	cout << "5. Filtrar las camisas por talla " << endl;
	cout << "6. Buscar por rango de precios " << endl;
	cout << "7. Buscar por color " << endl;
	cout << "8. Eliminar elemento Inicial de la lista " << endl;
	cout << "9. Eliminar elemento Final de la lista " << endl;
	cout << "10. Insertar una camisa nueva en la segunda posicion de la lista" << endl;
	cout << "11. Eliminar la segunda camisa en la lista " << endl;
	cout << "=================================================== " << endl;
	cout << "0. SALIR " << endl;
	return;
}// menu

void insertarInicio(void) {
	// 1) Declarar la variable apuntador
	camisa *nuevo;
	
	// 2) solicitar la memoria
	nuevo = (camisa *) malloc ( sizeof(camisa) );
	
	// 3) validar el apuntador 
	if (nuevo == NULL) {
		cout << "No existe suficiente memoria disponible para una nueva camisa " << endl;
		return;
	}// if
	
	// 4) Guardar los datos de la nueva camisa
	cout << "Ingresa los datos de la camisa" << endl;
	cout << "Color                  --> ";
	cin >> nuevo->color;
	cout << "tipo de cuello         --> ";
	cin >> nuevo->tipoCuello;
	cout << "Talla (XCH,CH,M,G,XG)  --> ";
	cin >> nuevo->talla;
	cout << "Material               --> ";
	cin >> nuevo->material;
	cout << "Precio                 --> ";
	cin >> nuevo->precio;
	
	// 5) Actualizar los apuntadores de la LSEA
	// caso a) Lista vacia
	if ( INICIO == NULL) {
		nuevo->siguiente = NULL;
		INICIO = nuevo;
	} 
	else {
		//caso b) lista no vacia
		nuevo->siguiente = INICIO;
		INICIO = nuevo;
	} // if else
	
	nuevo->idProducto=progresivo;
	progresivo++;
	cout << "Producto agregado correctamente" << endl;
	return;
}//insertarInicio

//fin de archivo
