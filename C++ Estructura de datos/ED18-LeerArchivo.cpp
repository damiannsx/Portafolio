// ============================================================================
// Fecha: martes 12 de septiembre 2023
// Autor: Rebeca
// Práctica No.: 18
// Objetivo: Manipulacion de archivos de texto-Leer desde un archivo
// ============================================================================

#include <fstream>
#include <iostream>
using namespace std;

int main( ) {
	ifstream apArchivo;     // Descriptor del archivo para Lectura
	string linea;      
	
	apArchivo.open("misDatos.txt");
	if ( ! apArchivo.is_open( )  )   {
       	cout << "Problema al abrir archivo --> misDatos.txt" <<endl;
     	return(0);
  	} // if
  	
    while ( ! apArchivo.eof( ) )  {
   	    getline(apArchivo,linea);
   	    cout << linea << endl;
	} // while
	  
    apArchivo.close();
}  // main

