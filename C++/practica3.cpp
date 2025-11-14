/* Arturo Damian Espino Martinez - Practica 3/ Area de un cono
sacar el area de un cono con los valores de las medidas iniciales, 26/01/23 */
#include<iostream>
#include<math.h>

using namespace std;

main(){
	float radio,gen,area,altura,volumen;
	cout<<"cual es el radio de la base: ";
	cin>>radio;
	cout<<"cual es la generatriz: ";
	cin>>gen;
	cout<<"cual es la altura: ";
	cin>>altura;
	cout<<"el area es: "<<(area=M_PI*pow(radio,2)+M_PI*(radio)*(gen))<<endl;
	cout<<"el volumen es: "<<(volumen=M_PI*pow(radio,2)*altura)/3;
}

	

