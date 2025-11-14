/* Arturo Damian Espino Martinez - Practica 37/ Numeros V3,
Leer un número entero de 5 dígitos e imprimir cuántos digitos son pares y cuántos son impares. 02/03/23 */

#include<iostream>
using namespace std;
main(){
	int n,n1,d,par,impar,rep;
	do{
		par=0; impar=0;
	    cout<<"Dame un numero entero de 5 digitos: "<<endl; cin>>n;
	    n1=n;
	  do{
		d=n%10;
		if(d%2==0){
			par++;
		}
		else{
			impar++;
		}
		n/=10;
	 }while(n>0);
	cout<<"El numero "<<n1<<" tiene "<<par<<" numeros pares y "<<impar<<" numeros impares."<<endl;
	cout<<"Quieres otro intento? 1=si 0=no "; cin>>rep;
   }while(rep==1);
}

