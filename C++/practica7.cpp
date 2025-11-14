/* Arturo Damian Espino Martinez - Practica 7/ segundos a horas minutos y segundos
captura una cantidad de segundos en pesos y muestra cuantas horas minutos y segundos son, 31/01/23 */

#include<iostream>
using namespace std;
main(){
	int segundos, cantidad;
	cout<<"Cual es la cantidad: ";
	cin>>segundos;
	cantidad=segundos/3600;
	segundos%=3600;
	cout<<"horas: "<<cantidad<<endl;
	
	cantidad=segundos/60;
	segundos%=60;
	cout<<"minutos: "<<cantidad<<endl;
	
	cantidad=segundos/1;
	segundos%=1;
	cout<<"segundos: "<<cantidad<<endl;

	
}
