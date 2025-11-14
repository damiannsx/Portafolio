/* Arturo Damian Espino Martinez - Practica 15/ triangulos,
Capturar los lados de un triangulo y determinar si es equilatero isoceles o escaleno 09/02/23 */

#include<iostream>
using namespace std;
main(){
	 int l1,l2,l3;
	 cout<<"cuales son las medidas de los lados: "; cin>>l1; cin>>l2; cin>>l3;
	 if(l1==l2 && l2==l3){
	 	cout<<"equilatero";
	 }
	 else if(l1==l2 || l2==l3 || l1==l3){
	 	cout<<"isoceles";
	 }
	 else{
	 	cout<<"escaleno";
	 }
}
