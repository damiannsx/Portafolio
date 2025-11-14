/* Arturo Damian Espino Martinez - Practica 60/ Generar funciones para realizar las operaciones básicas, suma, resta, multiplicación y división,
Mediante un menú (switch case)seleccionar la operación a realizar con base en dos valores capturados mediante una función.
Determine donde y como usar variables globales y locales.
20/04/23 */
#include<iostream>
using namespace std;
void suma();
void resta();
void multi();
void div();
void valores();
float v1,v2;
float r;
main(){
	int opc;
	valores();
	cout<<"Que quieres hacer?: 1=suma, 2=resta, 3=multiplicacion, 4=division:"<<endl; cin>>opc;
	switch(opc){
		case 1:
			suma();
			break;
		case 2:
			resta();
			break;
		case 3: 
			multi();
			break;
		case 4:
			div();
			break;
		default:
			cout<<"Error";
	}

}
void suma(){
	r=v1+v2;
	cout<<r;
}
void resta(){
	r=v1-v2;
	cout<<r;
}
void multi(){
	r=v1*v2;
	cout<<r;
}
void div(){
	r=v1/v2;
	cout<<r;
}
void valores(){
	cout<<"Dame el valor del primer numero: "<<endl; cin>>v1;
	cout<<"Dame el valor del segundo numero: "<<endl; cin>>v2;
}
