/* Arturo Damian Espino Martinez - Practica 66/ Llenar un arreglo de dos dimensiones de tamaño 4x5 con valores aleatorios entre 0 y 9
Mostrar la matriz de datos completa y decir cuántos CEROS se encuentran en cada línea y cuántos se encuentran por columna.
18/04/23 */

#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
main(){
	srand(time(NULL));
	int arr[5][6],contador=0;
	for(int fila=0;fila<4;fila++){
		for(int col=0;col<5;col++){
			arr[fila][col]=rand()%9;
		}
		cout<<endl;
	}
	for(int fila=0;fila<4;fila++){
		for(int col=0;col<5;col++){
			if(arr[fila][col]==0){
				contador++;
			}
			arr[fila][5]=contador;
		}
		contador=0;
		cout<<endl;
	}
	for(int col=0;col<5;col++){
		for(int fila=0;fila<4;fila++){
			if(arr[fila][col]==0){
				contador++;
			}
			arr[4][col]=contador;
		}
		contador=0;
		cout<<endl;
	}
	for(int fila=0;fila<5;fila++){
		for(int col=0;col<6;col++){
			cout<<arr[fila][col]<<" ";
		}
		cout<<endl;
	}
}
