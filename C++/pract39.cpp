/* Arturo Damian Espino Martinez - Practica 41/ Imprimir la tabla de multiplicar de un
número introducido por usuario con valores de 1 a 12  07/03/23 */

#include<iostream>
using namespace std;
main(){
	int tab,m=1,m2;
	  cout<<"¿Cual tabla?: "<<endl; cin>>tab;
	  for(;m<=12;m++){
		m2=tab*m,
		cout<<tab<<" X "<<m<<" = "<<m2<<endl;
	}
}
