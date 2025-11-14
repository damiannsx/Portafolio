/* Arturo Damian Espino Martinez - Practica 36/ Decimal a binario, Introducir un número entero decimal, 
convertir mediante ciclos do while (no usar funcion BIN()) dicho número a binario 04/03/23 */

#include<iostream>
#include<string>
using namespace std;
main(){
	int n,r;
	do{
		string b="";
		cout<<"Dame un numero entero decimal: "<<endl; cin>>n;
	  do{
		if(n%2==1){
		b="1"+b;
      }
	  else{
	  	b="0"+b;
	   }
	   n/=2;
	  }while(n>0);
	cout<<"Numero binario: "<<b<<endl;
	cout<<"Quieres otro intento?: 1=si 0=no "; cin>>r;
   }while(r==1);
}
