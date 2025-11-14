/* Arturo Damian Espino Martinez - Practica 45/ Escribir un programa que permita al usuario ingresar 6 números enteros, que pueden ser positivos o negativos. 
Al finalizar, mostrar la sumatoria de los números negativos y el promedio de los positivos. 09/03/23 */

#include<iostream>
using namespace std;
main(){
	int n,neg=0,cont=0;
	float pos=0,prom;
	cout<<"Ingresa 6 numeros enteros: "<<endl;
	for(int c=1;c<=6;c++){
		cout<<"ingresa el numero "<<c<<endl; cin>>n;
		if(n<0){
			neg+=n;
		}
		else{
			cont++;
			pos+=n;
			prom=pos/cont;
		}
	}
		cout<<"sumatoria de negativos: "<<neg<<" Promedio de positivos: "<<prom<<endl;
}
