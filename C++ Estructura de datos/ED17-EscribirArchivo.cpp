// ============================================================================
// Fecha: martes 12 de septiembre 2023
// Autor: Rebeca
// Practica No.: 17
// Objetivo: Manipulacion de archivos de texto-Crear y escribir en un archivo
// ============================================================================

#include <fstream>				// 1) Agregar librería   f- file
#include <iostream>
using namespace std;

int main( ) {
    ofstream apArchivo;    // 2) Crear un DESCRIPTOR de archivo
    
    cout << "Hola estamos creando el archivo MisDatos.txt" << endl;
    
    // 3) Crear y Abrir archivo
	apArchivo.open("MisDatos.txt", ios_base::out);    
    
    // 4) Validar el descriptor del archivo
    if ( ! apArchivo ) {        
          cout << "Problema al abrir archivo --> datos.txt" <<endl;
          return(0);
    }
    
     // Leer los datos del usuario, todo lo que quiero guardar
     
    // 5) Trabajar con el archivo
    int j=1;
    do {
	    apArchivo << "Soy Alejandro " << j << endl;		
	    apArchivo << "Me gusta la sandia" << endl;
	    apArchivo << "y hoy estoy feliz." << endl;
	    j++;
	} while(j<=10);
	
	// 6) Cerrar el archivo
    apArchivo.close();    
    
    cout << "Terminamos." << endl;
}  // main


