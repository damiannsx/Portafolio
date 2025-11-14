/* Arturo Damian Espino Martinez - Practica 30/ Multiplos de 7,
Mostrar todos los números múltiplos de 7 entre un dos numeros ingresados.
23/02/23 */

#include<iostream>
using namespace std;
main(){
	int n1,n2; 
	cout<<"Cuales son  los numeros?: "<<endl; cout<<"Numero 1: "<<endl; cin>>n1; cout<<"Numero 2: "<<endl; cin>>n2;
	while(n1<n2){
		n1++;
		if(n1%7==0){
			cout<<n1<<" ";
		}
	}
}
