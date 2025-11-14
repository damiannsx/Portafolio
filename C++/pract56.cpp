/* Arturo Damian Espino Martinez - Practica 56/ 16/03/23 */

#include<iostream>
using namespace std;
main(){
	int tam,par=0,impar=0,sum=0,mult=1;
	cout<<"Cual es el tamaño del arreglo?: "; cin>>tam;
	int arr[tam];
	for(int i=0,ip=0,imp=0;i<tam;i++,ip++,imp++){
		cout<<"Escribe el numero "<<i<<endl; cin>>arr[i];
		if(arr[i]%2==0){
			par++;
		}
		else{
			impar++;
		}
		int arrp[par];
		int arrimp[impar];
		if(arr[i]%2==0){
			arrp[ip]=arr[i];
			sum+=arrp[ip];
		}
		else{
			arrimp[imp]=arr[i];
			mult*=arrimp[imp];
		}
	}
	cout<<"La suma de los pares es: "<<sum<<endl;
	cout<<"La mult de los impares es: "<<mult<<endl;
}

