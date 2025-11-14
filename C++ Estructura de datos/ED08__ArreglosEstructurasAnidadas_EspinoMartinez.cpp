// ==================================
// Fecha: Sabado 2 de septiembre de 2023
// Autor: Damián
// Práctica: Arreglos de estructuras anidadas
// ==================================

// Librerias
#include <iostream>
using namespace std;

//TDA
struct fecha {
    int año;
    char mes[20];
    int dia;
};

struct album {
    char titulo[30];
    char artista[30];
    char genero[30];
    float duracion;
    fecha fechaEstr;
};

//constantes
const int TOTAL = 3;
void mostrarAlbum(album, int);


//Prototipos 
album leeAlbum(int);
void mostrarAlbum(album, int);

//Funcion principal
 int main(void){
    setlocale(LC_ALL, "Spanish");
    //Declaracion de variables
    album albums[TOTAL];

    //leer datos
    for(int i=0; i<TOTAL; i++) {
        cout << "Ingrese los datos del album " << i+1 << endl;
        albums[i] = leeAlbum(i+1);
    }//for i

    //Mostrar datos
    cout << "Datos de los albums " << endl;
    cout << endl;
    cout << "==============================================================" << endl;
    for (int i=0; i<TOTAL; i++) {
        cout << "Album " << i+1 << endl;
        mostrarAlbum(albums[i],i+1);
    }//for i

    return 0;
}//main

//implementacion de funciones 

album leeAlbum(int num){
    album paso;

    cout << "Ingresa los datos del album " << num << endl;
    cout << "Titulo --> ";
    cin.getline(paso.titulo,30,'\n');
    cout << "Artista --> ";
    cin.getline(paso.artista,30,'\n');
    cout << "Genero --> ";
    cin.getline(paso.genero,30,'\n');
    cout << "Duracion (ej. 1.35) --> ";
    cin >> paso.duracion;
    cout << "Fecha exacta de publicacion " << endl;
    cout << "Año -->";
    cin >> paso.fechaEstr.año;
    cout << "Mes --> ";
    cin.ignore();
    cin.getline(paso.fechaEstr.mes,20,'\n');
    cout << "Dia -->";
    cin >> paso.fechaEstr.dia;
    cin.ignore();

    return paso;
}// leeCancion

void mostrarAlbum(album alb, int num) {
    cout << "Titulo                      " << alb.titulo << endl;
    cout << "Artista                     " << alb.artista << endl;
    cout << "Genero                      " << alb.genero << endl;
    cout << "Duracion                    " << alb.duracion << endl;
    cout << "Fecha exacta de publicacion " << endl;
    cout << "Año                         " << alb.fechaEstr.año << endl;
    cout << "Mes                         " << alb.fechaEstr.mes << endl;
    cout << "Día                         " << alb.fechaEstr.dia << endl;
    cout << endl;
    cout << "==============================================================" << endl;
    return;
}//MostarAlbum