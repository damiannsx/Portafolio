/* Arturo Damian Espino Martinez - Practica 46/ Capturar un valor entero positivo en "N",
 y mostrar las siguientes pirámides con base en el valor de N
 03/04/23 */

#include<iostream>
using namespace std;
main(){
	int n;
	cout<<"Cual es el valor entero positivo?: "; cin>>n;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			cout<<"*";
		}
		cout<<endl;
	}
	
	cout<<endl;
	
	for(int i=1;i<=n;i++){
		for(int j=n;j>=i;j--){
			cout<<"*";
		}
		cout<<endl;
	}
	
	cout<<endl;
	
	for(int i=1;i<=n;i++){
		for(int j=1;j<i;j++){
			cout<<"_";
		}
		for(int k=n;k>=i;k--){
			cout<<"*";
		}
		cout<<endl;
	}
	
	cout<<endl;
	
	for(int i=1;i<=n;i++){
		for(int j=n;j>i;j--){
			cout<<"_";
		}
		for(int k=1;k<=i;k++){
			cout<<"*";
		}
		cout<<endl;
	}
}
