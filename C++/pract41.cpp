/* Arturo Damian Espino Martinez - Practica 41/ Preguntar al usuario cuantos numeros enteros va a ingresar
Mostrar cuantos de esos numeros fueron pares. 07/03/23 */

#include<iostream>
using namespace std;
main(){
	int n,par=0,n1=1,p;
	cout<<"Cuantos numeros entero vas a ingresar?: "<<endl; cin>>n;
	for(;n1<=n;n1++){
		cout<<"numero "<<n1<<endl; cin>>p;
		if(p%2==0){
		  par++;
	    }
	}
	cout<<"Numeros pares: "<<par<<endl;
}
