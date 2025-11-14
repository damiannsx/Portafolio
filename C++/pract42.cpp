/* Arturo Damian Espino Martinez - Practica 42/ Ingresar un número entero, y 
mostrar el valor factorial de ese número. 09/03/23 */

#include<iostream>
using namespace std;
main(){
	int n;
	double r=1;
	cout<<"Ingresa un numero entero: "<<endl; cin>>n;
	for(int c=n;c>=1;c--){
		r*=c;
	}
	cout<<"Resultado: "<<r;
}
