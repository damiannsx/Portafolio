/* Arturo Damian Espino Martinez - Practica 6/ billetes y monedas
captura una cantidad determinad en pesos y muestra cuantos billetes y monedas son, 31/01/23 */

#include<iostream>
using namespace std;
main(){
	int pesos, cantidad;
	cout<<"Cual es la cantidad: ";
	cin>>pesos;
	cantidad=pesos/1000;
	pesos%=1000;
	cout<<"Billetes de 1000: "<<cantidad<<endl;
	
	cantidad=pesos/500;
	pesos%=500;
	cout<<"Billetes de 500: "<<cantidad<<endl;
	
	cantidad=pesos/200;
	pesos%=200;
	cout<<"Billetes de 200: "<<cantidad<<endl;
	
	cantidad=pesos/100;
	pesos%=100;
	cout<<"Billetes de 100: "<<cantidad<<endl;
	
	cantidad=pesos/50;
	pesos%=50;
	cout<<"Billetes de 50: "<<cantidad<<endl;
	
	cantidad=pesos/20;
	pesos%=20;
	cout<<"Billetes de 20: "<<cantidad<<endl;
	
	cantidad=pesos/10;
	pesos%=10;
	cout<<"Monedas de 10: "<<cantidad<<endl;
	
	cantidad=pesos/5;
	pesos%=5;
	cout<<"Monedas de 5: "<<cantidad<<endl;
	
	cantidad=pesos/2;
	pesos%=2;
	cout<<"Monedas de 2: "<<cantidad<<endl;
	
	cantidad=pesos/1;
	pesos%=1;
	cout<<"Monedas de 1: "<<cantidad<<endl;

	
	
	
}
