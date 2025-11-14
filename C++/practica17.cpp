/* Arturo Damian Espino Martinez - Practica 15/ cifras,
Leer un número entero entre 0 y 32700 e imprimir el cantidad de dígitos de dicho número.  09/02/23 */

#include<iostream>
using namespace std;
main(){
	int num;
	cout<<"cual es el numero?: "; cin>>num;
	if(num>=0 && num<=9){
		cout<<"uno";
	}
	else if(num>=10 && num<=99){
		cout<<"dos";
	}
	else if(num>=100 && num<=999){
		cout<<"tres";
	}
	else if(num>=1000 && num<=9999){
		cout<<"cuatro";
	}
	else if(num>=10000 && num<=32700){
		cout<<"cinco";
	}
}
