/* Arturo Damian Espino Martinez - Practica 58/Capturar un arreglo de Tamaño N
Buscar un VALOR en el arreglo y mostrar la POSICIÓN en que se encuentra 16/03/23 */

#include<iostream>
using namespace std;
main(){
	setlocale(LC_ALL, "spanish");
	int tam,b,r,c=0;
	cout<<"Cual es el tamaño del arreglo?: "; cin>>tam;
	int arr[tam];
	cout<<"los numeros del arreglo son: "<<endl;
	for(int i=0;i<tam;i++){
		cin>>arr[i];
	}
	do{
		cout<<"El lugar de que numero quieres buscar?: "; cin>>b;
		for(int i=0;i<tam;i++){
		if(arr[i]==b){
			c++;
			}
		}
		if(c>=1){
		for(int i=0;i<tam;i++){
			if(arr[i]==b){
				cout<<b<<" esta en el lugar: "<<i;
				break;
			}
		 }
		cout<<" "<<endl;
		cout<<" "<<endl;
		cout<<"Mostrando todos los lugares: "<<endl;
		for(int i=0;i<tam;i++){
			if(arr[i]==b){
				cout<<b<<" esta en el lugar: "<<i<<endl;
			}
		}
		cout<<" "<<endl;
		cout<<" "<<endl;
		cout<<"Mostrando solo el ultimo lugar:"<<endl;
		for(int i=tam;i>=1;i--){
			if(arr[i]==b){
				cout<<b<<" Esta en el lugar: "<<i;
				exit(0);
				}
			}
		}
		else{
			cout<<"[Error] ¿Quieres intentarlo otra vez? 1=si 0=no"; cin>>r;
		}
	}while(r==1);
}

