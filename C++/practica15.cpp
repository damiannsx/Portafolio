/* Arturo Damian Espino Martinez - Practica 15/ Edades, Capturar la edad de una persona y determinar su estatus con if anidado.
07/02/23 */

#include<iostream>
#include<wchar.h>
using namespace std;
main(){
	setlocale(LC_ALL, "spanish");
	int edad;
	cout<<"Cual es tu edad?: "; cin>>edad;
	
	if(edad>=60){
		cout<<"Viejito";
	}
	     else if(edad>=36){
	     	cout<<"Adulto";
		 }
		    else if(edad>=18){
		    	cout<<"Adulto joven";
			}
			   else if(edad>=14){
			   	cout<<"Adolescente";
			   }
			     else{
			     	cout<<"Niño";
				 }
				 
}
