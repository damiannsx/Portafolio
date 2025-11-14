// ============================================================================
// Fecha: martes 12 de septiembre 2023
// Autor: Rebeca
// Practica No.: 19
// Objetivo: Manipulacion de archivos de texto-Agregar al final de un archivo
// ============================================================================

#include <fstream>
#include <iostream>
using namespace std;

int main( ) {
    ofstream apArchivo;
    
    apArchivo.open("misDatos.txt", ios_base::app);  // append
    if ( ! apArchivo ) {
          cout << "Problema al abrir archivo --> misDatos.txt" <<endl;
          return(0);
    } // if

    apArchivo << "Ahora soy una nueva linea" << endl;
    apArchivo << "Estoy al final del archivo" << endl;
    apArchivo << "Esto se queda al final final" << endl;

	cout << "Se han agregado 3 lineas al final del archivo." << endl;
	
     apArchivo.close();
}  // main

