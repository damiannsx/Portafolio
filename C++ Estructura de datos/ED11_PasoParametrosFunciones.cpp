	 //==============================================//
    // Fecha: Jueves 31 de agosto de 2023           //
   // Autor: Damián                                //
  // Práctica No.: 11                             //
 // Objetivo: Paso de parametros a funciones     //	
//==============================================//

//Librerias
#include <iostream>
using namespace std;

//Protoripos
void triplica(int); //por copia o valor
void triplica2(int &); //paso por direccion o referencia
void triplica3(int *); //apuntador

//funcion principal 
int main(void) {
	//Declaracion de variables
	int numero=45;	
	
	// 1) por copia o valor
	cout << "COPIA " << endl;
	cout << " numero antes " << numero << endl;
	triplica(numero);
	cout << "numero despues " << numero << endl;
	
	// 2) por direccion o referencia 
	cout << "DIRECCION " << endl;
	cout << " numero antes " << numero << endl;
	triplica2(numero);
	cout << "numero despues " << numero << endl;
	
	// 3) por apuntador
	cout << "APUNTADOR " << endl;
	cout << " numero antes " << numero << endl;
	triplica3(&numero);
	cout << "numero despues " << numero << endl;
	
	return 0; 
}//main


//implementacion
void triplica (int num) {
	num = num * 3;
	return;	
	
}//triplica

void triplica2 (int &num) {
	num = num * 3;
	return;	
	
}//triplica 2

void triplica3 (int *num) {
	*num = *num * 3;
	return;	
	
}//triplica 3

