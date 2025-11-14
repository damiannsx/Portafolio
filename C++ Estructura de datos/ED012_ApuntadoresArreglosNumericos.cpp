//======================================================//
// Fecha Martes 5 de septiembre de 2023                 //
// Autor: Damián                                        //
// Practica No.12                                       //
// Objetivo: Apuntadores y Arreglos Númericos           //
//======================================================//


//Librerias
#include <iostream>
using namespace std;

const int TAM = 5;

//funcion principal
int main(void) {
	//Declaracion de variables
	int numeros [TAM];
	int *ap=NULL;
	
	cout << "Este programa va a simplificar el uso de apuntadores a arreglos numericos" << endl;
	
	
	//Leer los elementos del arreglo
	for(int i=0; i<TAM ;i++) {
		cout << "Elemento "<< i+1 << " --> ";
		cin >> numeros[i];
	}//for i
	
	for(int i=0; i<TAM ;i++) {
		cout << "El elemento "<< i+1 << " = " << numeros[i] << " y esta en la direccion de memoria " << &numeros[i] << endl;
	}//for i
	
	// *******************************************************************************	
	ap = numeros; // el apuntador tiene la direccion del primer elemento del arreglo
	cout << "manejo del arreglo USANDO EL APUNTADOR" << endl;
	cout << "ap contiene " << ap << endl << endl;
	
	for(int i=0; i<TAM ;i++) {
		cout << "Elemento "<< i+1 << " = " << *( ap + i)<< " y esta en la direccion de memoria " << ap + i << endl;
	}//for i
	cout << "ap contiene " << ap << endl << endl;
		
	return 0;
}//main






