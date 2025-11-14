//====================================================//
// Fecha Jueves 14 de Septiembre de 2023              // 
// Autor: Damián                                      //
// Practica No.16                                     //
// Objetivo: Manejo de Memoria Dinamica               //
//====================================================//

//Librerias
#include <iostream>
#include <stdlib.h>
using namespace std;



int main (void) {
	// 1) Declarar apuntador
	double *ap=NULL;
	char *apChar=NULL;
	
	// 2) Solicitar memoria de forma dinamica
	cout << "bytes para un double " << sizeof(double) << endl;
	ap = (double *) malloc ( sizeof(double) ) ;
	cout << "bytes para un char " << sizeof(char) << endl;
	apChar = (char *) malloc ( sizeof(char) ) ;
	
	// 3) validar el apuntador	
	if ( ap == NULL) {
		cout << "No hay suficiente memoria para almacenar un double " << endl;
		return 0;
	}//if
	if ( apChar == NULL) {
		cout << "No hay suficiente memoria para almacenar un char " << endl;
		return 0;
	}
	
	// 4) Manejar mi memoria dinamica 
	*ap = 345.453454 * 2 / 3;
	cout << "Direccion de memoria manejada (double) " << ap << endl;
	cout << "contenido de esa direccion de memoria (double) " << *ap << endl;
	
	*apChar='R';
	cout << "Direccion de memoria manejada (char) " << (unsigned int *) apChar << endl;
	cout << "contenido de esa direccion de memoria (char) " << *apChar << endl;
	
	// 5) Liberar la memoria
	free(ap);
	free(apChar);
	return 0;
}//main
