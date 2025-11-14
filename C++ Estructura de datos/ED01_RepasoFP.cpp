//======================================================
// Fecha Jueves 17 de agosto de 2023                  //
// Autor: Damián                                      //
// Practica No.1                                      //
// Objetivo: Repaso de Fundamientos de Programación   //
//======================================================

// Librerias
#include <iostream>
using namespace std;

//Variables globales
const float PI = 3.1416;
const int ESTUDIANTES = 3;
const int MATERIAs = 4;
#define IVA 0.16

int numero=555;

// Prototipos
float nuMenor(float,float,float);
void imprimir(int);

//Programa principal
int main(void){
	// Declaracion de variables
	int semestre=3;
	float estarua=1.55;
	double calculo=432.4534543;
	char ciclo='B';
	char nombre[30]="Maria";
	bool trabajas=false;
	int num1,num2,num3,mayor,numero, menor;
	char genero;
	float gastos[5];
	float promedio;
	const int califs [ESTUDIANTES][MATERIAS];
	int i;
	
	// U1 Introducción a la programación
	cout << "este programa es un repaso de FP" << endl;
	cout << "25 + 2 = " << 25+2 << endl;
	cout << "¿Trabajas y tu estatura es mayor de 1.50? "
	cout << (trabajas && estatura > 1.50) << endl;
	
	//03 Estructuras de control
	cout<<"Ingresa el primer numero --> ";
	cin>>num1;
	cout<<"Ingresa el segundo numero --> ";
	cin>>num2;
	cout<<"Ingresa el tercer numero --> ";
	cin>>num3;
	// Estructura de control condicional doble
	if(num1>num2){
		mayor=num1;
	}//if
	else mayor = num2;
	// Estructrura de control condicional simple
	if(num3 > mayor){
		mayor = num3;
	}//if
	//Estructura de control condicional multiple
	cout<<"El mayor de " << num1 <<", " << num2 << " y " << num3 <<" es " <<mayor << endl;
	
	cout<< "Ingresa tu genero (H/M/O)? ";
	cin >> genero;
	switch(genero) {
		case 'H' : case 'h' :
			cout << "Ingresaste Hombre" << endl;
			break;
		case 'M' : case 'm' :
			cout << "ingresaste Mujer" << endl;
			break;
		case 'O' : case 'o' :
			cout << "Ingresaste Otro" << endl;
			break;  
	}//switch
	
	//Estructura de control repetitiva do while
	numero=100;
	cout << "Multiplos de 7 entre 100 y 500" << endl;
	do {
		if ( numero % 7 == 0){
			cout << numero << endl;
			numero++;
		}//if
		
	}while (numero <= 500);//while
	//Estructura repetitiva while
	numero=100;
	cout << "Multiplos de 7 entre 100 y 500" << endl;
	while (numero <= 500){
		if ( numero % 7 == 0){
			cout << numero << endl;
			numero++;
		}//if
	}//while
	//Estructura repetitiva for
	for (int numero = 100; numero <= 500; numero++){
		if(numero % 7 ==0){
			cout << numero << endl;
		}//if
	}//for
	
	//U4 - Arreglos
	cout << "ingresa los gastos de 5 dias de la semana" << endl;
	for ( int i=0; i<5; i++){
		cout << "gastos del dia " << i+1 << " --> ";
		cin >> gastos[i];
		promedio += gastos[i];
	}//for
	promedio/=5;
	cout << "Promedio de gastos de los 5 dias es " << promedio << endl;
	
	// Arreglos bidimensionales o tablas o matrices
	for ( i = 0; i < ESTUDIANTES; i++ ){
		cout << " Estudiante " << i+1 << "," << endl;
		mayor = califs[i][0];
		for (int j=0; j<MATERIAS; j++){
			if ( califs[i][j] > mayor){
				mayor = califs[i][j];
			}//if
			cout << " mayor calificacion del estudiante " << i+1 << " es " << mayor << endl;
		}//for j materias
		
	}// for i estudiantes
	
	// calcular minima por MATERIA columnas
	for ( j = 0; j < MATERIAS; j++ ){
		menor =  califs[0][j];
		for (int i=1; i<ESTUDIANTES; i++){
			if ( califs[i][j] < menor){
				menor = califs[i][j];
			}//if
			cout << " minima calificacion del estudiante " << i+1 << " es " << menor << endl;
		}//for j materias
		
	}// for i estudiantes
	
	// Cadena o areglos de caracteres
	cout << "Tu color favorito es " << nombre << endl;
	i=0;
	while (nombre[i] != '\0') {
		cout << nombre[i];
		i++;
	}// while
	cout << endl;
	
	// Us programacion modular
	cout << "numero menor entre 34,23,25 es " << numMenor(34,56,25) << endl;
	
	return 0;	
}//main

//**************************************************
float numMenor(float n1,float n2,float n3) {
	float menor;
	char numero='A';
	if(n1<n2) {
		menor=n1;
	}
	else {
		menor = n2;
	}//if else
	
	if(n3<menor) {
		menor =n3;
	}// if
	for(numero=1, numero<10, numero++){
		
		cout << "numero " << numero << endl;
	}
	return(menor);
	
	
	
	
}//numMenor

void imprimir( int numero) {
	//caso recursivo
	if (numero>1) {
		cout << numero << "\t";
		imprimir(numero-1);
	}
	//caso base 1
	cout<< numero << endl;
	
}//imprrimir 
