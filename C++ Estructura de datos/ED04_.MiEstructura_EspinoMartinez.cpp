// ==================================
// Fecha: Sabado 26 de agosto de 2023
// Autor: Damián
// Práctica Definir una estructura propia
// ==================================

// Librerias
#include <iostream>
using namespace std;

//TDA
struct album {
    char titulo[30];
    char artista[30];
    char genero[30];
    int duracion;
    char fechaEstr[5];
};

//Funcion principal
 int main(){
    //Inicializacion usando llaves
    album album1={"Thriller","Michael Jackson","Pop",42,"1982"};

    //Valores ingresados por usuarioa
    album album2;
    cout << "Ingresa el titulo del album --> ";
    cin.getline(album2.titulo,30,'\n');
    cout << "Ingresa el artista -->";
    cin.getline(album2.artista,30,'\n');
    cout << "Ingresa el genero -->";
    cin.getline(album2.genero,30,'\n');
    cout << "Ingresa la duracion en minutos -->";
    cin >> album2.duracion;
    cin.ignore();
    cout << "Ingresa la fecha de estreno (ej. 1980) -->";
    cin.getline(album2.fechaEstr,5,'\n');

    //asignacion por copia
    album album3=album1;

    //imprimir los datos    
    cout << "\nEjemplo 1:\n";
    cout << "Titulo: " << album1.titulo << endl;
    cout << "Artista: " << album1.artista << endl;
    cout << "Genero: " << album1.genero << endl;
    cout << "Duracion: " << album1.duracion << endl;
    cout << "Fecha de estreno: " << album1.fechaEstr << endl;

    cout << "\nEjemplo 2:\n";
    cout << "Titulo: " << album2.titulo << endl;
    cout << "Artista: " << album2.artista << endl;
    cout << "Genero: " << album2.genero << endl;
    cout << "Duracion: " << album2.duracion << endl;
    cout << "Fecha de estreno: " << album2.fechaEstr << endl;

    cout << "\nEjemplo 3:\n";
    cout << "Titulo: " << album3.titulo << endl;
    cout << "Artista: " << album3.artista << endl;
    cout << "Genero: " << album3.genero << endl;
    cout << "Duracion: " << album3.duracion << endl;
    cout << "Fecha de estreno: " << album3.fechaEstr << endl;



    return 0;
}//main
