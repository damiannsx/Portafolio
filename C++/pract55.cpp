/* Arturo Damian Espino Martinez - Practica 55/ Capturar un arreglo de tamaño N
-Invertir los valores en un ARREGLO NUEVO 14/03/23 */

#include<iostream>
using namespace std;
main(){
	int n,n1;
	cout<<"Cual es el tamaño del arreglo?: "; cin>>n;
	n1=n;
	int ar[n];
	int ar2[n];
	for(int i=0;i<n;i++){
		cout<<"Captura el valor "<<i<<" del arreglo: "<<endl; cin>>ar[i];
		ar2[i]=ar[i];
	}
	for(int i=0;i<n1;i++){
		cout<<"El arreglo invertido es "<<i<<": "<<ar2[n-=1]<<endl;
	}
}
