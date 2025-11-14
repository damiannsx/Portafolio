/* Arturo Damian Espino Martinez - Practica 15/ datos númericos,
Leer un número entero e imprimir si es:
a) Cero, positivo o negativo;
b) Par o impar (cuando sea positivo);
c) Múltiplo de 7 o no múltiplo de 7 (cuando sea impar). 09/02/23 */

#include<iostream>
using namespace std;
main(){
	int n;
	cout<<"cual es el numero?: "; cin>>n;
	if(n==0){
		cout<<"cero";
	}
	else if(n<0){
		cout<<"negativo";
	}
	else if(n>=1 && n%2==0){
		cout<<"positivo y par";
	}
	else if(n>=1 && n%2==1 && n%7==0){
		cout<<"positivo, impar y multiplo de 7";
	}
	else{
		cout<<"no es multiplo de 7 y es impar";
	}
}
