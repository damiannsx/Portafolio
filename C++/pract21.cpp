/* Arturo Damian Espino Martinez - Practica 21/ ordenar numeros,
Capturar 3 Números enteros en variables A, B y C. 
Mostrar la información de los números capturados en pantalla
Reordernar los valores de tal manera que en A esté el Menor, B el de enmedio y C el Mayor.
Y mostrar en pantalla los nuevos valores de A, B y C..  14/02/23 */


#include<iostream>
using namespace std;
main(){

	int n1,n2,n3,a,b,c;
	cout<<"Cuales son los numeros?: "<<endl;
	cout<<"Num 1: "; cin>>n1;
	cout<<"Num 2: "; cin>>n2;
	cout<<"Num 3: "; cin>>n3;
	
	if(n1<=n2 && n1<=n3){
		a=n1;
	}
	else if(n1>=n2 && n1>=n3){
		c=n1;
	}
	else{
		b=n1;
	}
	
	if(n2<=n1 && n2<=n3){
		a=n2;
	}
	else if(n2>=n1 && n2>=n3){
		c=n2;
	}
	else{
		b=n2;
	}
	
	if(n3<=n1 && n3<=n2){
		a=n3;
	}
	else if(n3>=n1 && n3>=n2){
		c=n3;
	}
	else{
		b=n3;
	}
	cout<<"A="<<a<<endl;
	cout<<"B="<<b<<endl;
	cout<<"C="<<c<<endl;

}
