//====================================================//
// Fecha Jueves 07 de Septiembre de 2023              //
// Autor: Damián                                      //
// Practica No.14                                     //
// Objetivo: Apuntadores a Cadenas                    //
//====================================================//

//Librerias
#include <iostream>
#include <cstring>
using namespace std;


//Funcion Principal
int main(void) {
	//Declaracion de variables
	char cad1[30], cad2[60]="viva mexico";
	char *ap;
	
	cout << "Este programa ejemplifica el uso de funciones de <cstring>" << endl;
	cout << "Ingresa el nombre de tu mascota favorita --> ";
	cin >> cad1;
	cout << endl;
	
	// 1) funciones biblioteca string
	cout << "Tu mascota se llama * " << cad1 << " *" << endl;
	cout << "Cadena 2 Contiene -->" << cad2 << endl;
	
	cout << endl;
	cout << "strlen (string length) " << strlen(cad1) << endl;
	
	cout << endl;
	cout << "strcmp (string compare) Onix " << strcmp(cad1, "Onix") << endl;
	cout << "strcmp (string compare) Firulais " << strcmp(cad1, "Firulais") << endl;
	cout << "strcmp (string compare) Pelusa " << strcmp(cad1, "Pelusa") << endl;
	
	cout << endl;
	cout << "strcpy (string copy) " << strcpy(cad2, cad1) << endl;
	cout << "Tu mascota se llama  -->" << cad1 << endl;
	cout << "Cadena 2 Contiene -->" << cad2 << endl;
	
	cout << endl;
	cout << "strcat (string concate) " << strcat(cad2, cad1) << endl;
	cout << "Tu mascota se llama --> " << cad1 << endl;
	cout << "Cadena 2 Contiene -->" << cad2 << endl;
	
	// 2) Apuntadores a cadenas
	char letra = 'E';
	cout << "Letra = " << letra << endl;
	cout << "ASCII letra = " << (int) letra << endl;
	cout << "Direccion letra = " << (unsigned int *) letra << endl;
	
	cout << endl;
	cout << "contenido de cad2 = " << cad2 << endl;
	cout << "Direccion memoria cad2  --> " << (unsigned int *)cad2 << endl;
	cout << "Direccion memoria cad2  --> " << &cad2 << endl;
	
	cout << endl;
	cout << "Contenido de cad2 (Apuntador)"<< endl;
	ap = cad2;    // inicializo el apuntador a la cadena 2
	while ( *ap != '\0') {
		cout << *ap;
		ap++;
	}// while
	cout << endl;
	ap = cad2;
	
	return 0;
}//main


