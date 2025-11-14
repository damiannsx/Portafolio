/* Arturo Damian Espino Martinez - Practica 9/ Celsius a Farenheit y Kelvin
captura una cantidad de grados celsius y convertirla a grados farenheit y kelvin, 31/01/23 */

#include<iostream>
using namespace std;
main(){
	float C,F,K;
	
	cout<<"Cual es la cantidad de grados Celsius: ";
	cin>>C;
	F=(C*9)/5+32;
	K=(C*5)/5+273.15;
	cout<<"Farenheit: "<<F<<endl;
	cout<<"Kelvin: "<<K<<endl;

}
