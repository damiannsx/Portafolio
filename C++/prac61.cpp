/* Arturo Damian Espino Martinez - Practica 58/ Capturar un arreglo de valores enteros o caracter de tamaño definido por usuario
Determinar si la palabra/numero es Palíndromo o No. 16/03/23 */

#include<iostream>
using namespace std;
main(){
	int tam,c=0;
	cout<<"Cual es el tamaño del arreglo?: "; cin>>tam;
	int arr[tam];
	for(int i=0;i<tam;i++){
		cout<<"Captura el valor "<<i<<endl; cin>>arr[i];
	}
	for(int i=0,j=tam-1;i<tam/2;i++,j--){
		if(arr[i]==arr[j]){
			c++;
		}
	}
	if(c==tam/2){
		cout<<"El arreglo es palindromo";
	}
	else{
		cout<<"El arreglo no es palindromo";
	}
}
