/* Arturo Damian Espino Martinez - Practica 62/ Capturar un arreglo de 20 valores aleatorios y mostrar en pantalla 
lo siguiente con base en los valores capturados: 22/03/23 */

#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
main(){
	srand(time(NULL));
	int arr[20],par=0,impar=0,sump=0,sumimp=0,mayp,mayimp,posp=0,posimp=0;
	cout<<"El arreglo es: "<<endl;
	arr[0]=rand()%50+1;
	cout<<arr[0]<<" ";
	mayp=arr[0];
	mayimp=arr[0];
	for(int i=1;i<20;i++){
		arr[i]=rand()%50+1;
		cout<<arr[i]<<" ";
		if(arr[i]>mayp && arr[i]%2==0){
			mayp=arr[i];
			posp=i;
		}
		if(arr[i]>mayimp && arr[i]%2==1){
			mayimp=arr[i];
			posimp=i;
		}
	}
	for(int i=0;i<20;i++){
		if(arr[i]%2==0){
			par++;
			sump+=arr[i];
		}
		else{
			impar++;
			sumimp+=arr[i];
		}
	}
	cout<<" "<<endl;
	cout<<"La cantidad de pares es: "<<par<<endl;
	cout<<"La cantidad de impares es: "<<impar<<endl;
	cout<<"La suma de los pares es: "<<sump<<endl;
	cout<<"La suma de los impares es: "<<sumimp<<endl;
	cout<<"El numero par mayor es: "<<mayp<<" y esta en la posicion: "<<posp<<endl;
	cout<<"El numero impar mayor es: "<<mayimp<<" y esta en la posicion: "<<posimp<<endl;
}
