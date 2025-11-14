/* Arturo Damian Espino Martinez - Practica 10/ Farenheit a Celsius y Kelvin
captura una cantidad de grados Farenheit y convertirla a grados Celsius y kelvin, 31/01/23 */

#include<iostream>
using namespace std;
main(){
	float C,F,K;
	
	cout<<"Cual es la cantidad de grados Farenheit: ";
	cin>>F;
	C=(F-32)/1.8;
	K=(F-32)*5/9+273.15;
	cout<<"Celsius: "<<C<<endl;
	cout<<"Kelvin: "<<K<<endl;

}
