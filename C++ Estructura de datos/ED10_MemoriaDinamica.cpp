  	 //==========================================//
    // Fecha: Jueves 31 de agosto de 2023       //
   // Autor: Damián                            //
  // Práctica No.: 10                         //
 // Objetivo: Memoria Dinamica               //	
//==========================================//

//Librerias
#include <iostream>
using namespace std;

//funcion principal 
int main(void) {
	int *apEntero=NULL;
	
	//Reservo espacio para guardar entero
	apEntero = new(int);
	
	//Manipular la memoria
	*apEntero = 500;  
	
	cout << "Valor guardado en el apuntador " << *apEntero << endl;
	cout << "Direccion de memoria donde apunta el apuntador "<< apEntero << endl;
	*apEntero = *apEntero * 2;
	cout << "Valor guardado en el apuntador " << *apEntero << endl;
	
	
	
	
	return 0;
}//main

