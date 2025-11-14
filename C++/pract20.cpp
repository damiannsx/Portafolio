/* Arturo Damian Espino Martinez - Practica 15/ mayor y menor,
Capturar 5 números enteros. 
Determinar cuál es el valor mayor y el menor, mostrarlos en pantalla.  09/02/23 */

#include<iostream>
using namespace std;
main(){
	int n1,n2,n3,n4,n5;
	cout<<"primer numero: "; cin>>n1;
	cout<<"segundo numero: "; cin>>n2;
	cout<<"tercer numero: "; cin>>n3;
	cout<<"cuarto numero: "; cin>>n4;
	cout<<"quinto numero: "; cin>>n5;
	
	if(n1<=n2 && n1<=n3 && n1<=n4 && n1<=n5){
		cout<<n1<<" menor";
	}
	else if(n2<=n1 && n2<=n3 && n2<=n4 && n2<=n5){
		cout<<n2<<" menor";
	}
	else if(n3<=n1 && n3<=n2 && n3<=n4 && n3<=n5){
		cout<<n3<<" menor";
	}
	else if(n4<=n1 && n4<=n3 && n4<=n2 && n4<=n5){
		cout<<n4<<" menor";
	}
	else if(n5<=n1 && n5<=n3 && n5<=n4 && n5<=n2){
		cout<<n5<<" menor";
	}
	
	if(n1>=n2 && n1>=n3 && n1>=n4 && n1>=n5){
		cout<<" "<<n1<<" mayor";
	}
	else if(n2>=n1 && n2>=n3 && n2>=n4 && n2>=n5){
		cout<<" "<<n2<<" mayor";
	}
	else if(n3>=n2 && n3>=n1 && n3>=n4 && n3>=n5){
		cout<<" "<<n3<<" mayor";
	}
	else if(n4>=n2 && n4>=n3 && n4>=n1 && n4>=n5){
		cout<<" "<<n4<<" mayor";
	}
	else if(n5>=n2 && n5>=n3 && n5>=n4 && n5>=n1){
		cout<<" "<<n5<<" mayor";
	}
}
