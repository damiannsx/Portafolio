/* Arturo Damian Espino Martinez - Practica 51/ Capturar valor entero y mostrar la pirámide de la siguiente manera
04/04/23 */

#include<iostream>
using namespace std;
main(){
	int n,b;
	do{
		int num=1;
		cout<<"Cual es el numero entero?: "<<endl; cin>>n;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=i && num<=n;j++){
				cout<<num++<<" ";
				}
			cout<<endl;
			}
		cout<<"Quieres intentarlo otra vez:? 1=si 0=no "; cin>>b;
	}while(b==1);
	
}
