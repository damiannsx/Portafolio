/* Arturo Damian Espino Martinez - Practica 52/ Preguntar el tamaño de un marco de asterisco a generar
tanto cantidad de lineas como de columnas. Mostrar el marco...
04/04/23 */

#include<iostream>
using namespace std;
main(){
	int lin,col;
	cout<<"Cuantas lineas?: "<<endl; cin>>lin;
	cout<<"Cuantas columnas?: "<<endl; cin>>col;
	for(int i=1;i<=lin;i++){
		if(i==1 || i==lin){
			for(int j=1;j<=col;j++){
				cout<<"*";
			}
		}
		else{
			for(int j=1;j<=1;j++){
				cout<<"*";
		 	}
			for(int k=2;k<col;k++){
				cout<<" ";
			}
			for(int l=col;l<=col;l++){
				cout<<"*";
			}
		}
		cout<<endl;
	}
}
