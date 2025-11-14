/* Arturo Damian Espino Martinez - Practica 25/ Menu de figuras,
Realiza un menú de opciones para calcular lo que se pide en cada opción y mostrar el resultado en pantalla.
 16/02/23 */

#include<iostream>
#include<math.h>
using namespace std;
main(){
	int opc; float b,a,r;
	cout<<"Que deseas calcular?: "<<endl;
	cout<<"1 = Area de un triangulo"<<endl; cout<<"2 = Area de un circulo"<<endl; cout<<"3 = volumen de una esfera"<<endl; cout<<"4 = Volumen de un cilindro"<<endl;
	cin>>opc;
	switch(opc){
		case 1:
			cout<<"Cuanto mide la base?: "<<endl; cin>>b; cout<<"Cuanto mide la altura?: "<<endl; cin>>a;
			cout<<"Area = "<<b*a/2;
		break;
		case 2:
			cout<<"Cuanto mide el radio?: "<<endl; cin>>r;
			cout<<"Area = "<<M_PI*pow(r,2);
		break;
		case 3:
			cout<<"Cuanto mide el radio?: "<<endl; cin>>r;
			cout<<"Volumen = "<<4/3*M_PI*pow(r,2);
		break;
		case 4:
			cout<<"Cuanto mide la altura?: "<<endl; cin>>a; cout<<"Cuanto mide el radio?: "<<endl; cin>>r;
			cout<<"Volumen = "<<M_PI*a*pow(r,2);
		break;
		default:
		cout<<"Error"; 
	}
}
