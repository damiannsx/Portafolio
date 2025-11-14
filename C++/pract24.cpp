/* Arturo Damian Espino Martinez - Practica 24/ Calculadora,
capture 2 números
después te muestre un menú donde te permita seleccionar qué operación aritmética básica va a realizar. Suma, Resta, Multiplicación, División
muestre el resultado de la operación.  16/02/23 */

#include<iostream>
using namespace std;
main(){
	float n1,n2; int opc;
	cout<<"Cuales son los numeros?: "<<endl;
	cout<<"Numero 1: "; cin>>n1;
	cout<<"Numero 2: "; cin>>n2;
	cout<<"Que quieres hacer?:"<<endl;
	cout<<"1 = Sumar"<<endl; cout<<"2 = Restar"<<endl; cout<<"3 = Multiplicar"<<endl; cout<<"4 = Dividir"<<endl;
	cin>>opc;
	switch(opc){
		case 1:
			cout<<n1+n2;
		break;
		case 2:
			cout<<n1-n2;
		break;
		case 3:
			cout<<n1*n2;
		break;
		case 4:
			cout<<n1/n2;
		break;
		default:
			cout<<"Error";
	}
}
