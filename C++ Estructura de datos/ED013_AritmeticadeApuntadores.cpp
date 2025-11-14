//======================================================//
// Fecha Martes 5 de septiembre de 2023                 //
// Autor: Damián                                        // 
// Practica No.13                                       //
// Objetivo: Aritmetica de Apuntadores                  //
//======================================================//


//Librerias
#include <iostream>
using namespace std;

//Constantes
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
		cout << "Elemento "<< i+1 << " = " << *ap << " y esta en la direccion de memoria " << ap + i << endl;
		ap = ap + 1; //ap++
	}//for i
	cout << "ap apunta a la direccion " << ap << endl;
	cout << "contenido de esa direccion " << *ap << endl << endl;
	
	ap = ap - 3;
	cout << "contenido de esa direccion " << *ap << endl << endl;
	return 0;
}//main
