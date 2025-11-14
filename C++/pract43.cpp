/* Arturo Damian Espino Martinez - Practica 43/ Introducir un número entero positivo y 
mostrar esa cantidad de números de la serie fibonacci 09/03/23 */

#include<iostream>
using namespace std;
main(){
	int n,n1=0,n2=1,suma;
	cout<<"Introduce un numero positivo: "<<endl; cin>>n;
	for(int c=0;c<n;c++){
		if(c<=1){
			suma=c;
		}
		else{
			suma=n1+n2;
			n1=n2;
			n2=suma;
		}
		cout<<suma<<" ";
	}
}
