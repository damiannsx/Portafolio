     //==========================================//
    // Fecha: Jueves 31 de agosto de 2023       //
   // Autor: Damián                            //
  // Práctica No.: 9                          //
 // Objetivo: Manipulacion de Apuntadores    //	
//==========================================//



#include <iostream>
using namespace std;


//funcion principal
int main(void) {
	//Declaracion de variables
	int numero=677;
	int *apEntero=&numero;
	double cantidad=34.542432, *apDoble=NULL;
	
	char letra='A', *apChar=&letra;
	
	cout << "Este es un programa que ejemplifica el uso de apuntadores" << endl;
	
	cout << "Numero = " << numero << endl;
	cout << "Direccion RAM numero = " << &numero << endl; 
	cout << "Bytes para un entero = " << sizeof(int) << endl;
	cout << "Bytes para un numero = " << sizeof(numero) << endl;
	
	cout << "Direccion RAM numero (apuntador) = " << apEntero << endl;	
	cout << "Numero (apuntador) = " << *apEntero << endl;  
	
	apDoble = &cantidad;
	cout << "Cantidad = " << cantidad << endl;
	cout << "Cantidad = " << *apDoble << endl;
	cout << "Direccion memoria = " << &cantidad << endl;
	cout << "Direccion memoria = " << apDoble << endl;
	
	
	return 0;
}//main
