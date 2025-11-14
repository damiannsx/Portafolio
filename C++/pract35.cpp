/* Arturo Damian Espino Martinez - Practica 35/ Conjetura ULAM,
Empiece con cualquier número entero positivo introducido por usuario. Si es par divídelo entre 2 y si es impar multiplique por 3 y aumente en 1.
Calcular e imprimir los números enteros positivos repitiendo el proceso hasta llegar a 1. 28/02/23 */

#include<iostream>
using namespace std;
main(){
	int n,div=2,mult=3,rep;
	do{
		cout<<"Dame un numero: "<<endl; cin>>n;
	    while(n!=1){
		   if(n%2==0){
			  n/=div;
			  cout<<"El producto es: "<<n<<endl;
		    }
		  else{
			n*=mult;
			n++;
			cout<<"El producto es: "<<n<<endl;
		    }
	    }
		cout<<"Quieres otro intento?: 1=si 0=no"<<endl; cin>>rep;
	}while(rep==1);
}
