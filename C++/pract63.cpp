/* Arturo Damian Espino Martinez - Practica 63/ Escribe un programa que pida 20 números enteros (puede ser aleatorio). 
Estos números se deben introducir en un array de 5 filas por 6 columnas. 
El programa mostrará las sumas parciales de filas y columnas igual que si de una hoja de cálculo se tratara.
La suma total debe aparecer en la esquina inferior derecha.
18/04/23 */

#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
main(){
	srand(time(NULL));
	int arr[5][6],sumc=0,sumf=0,sumt=0;
	for(int fila=0;fila<4;fila++){
		for(int col=0;col<5;col++){
			arr[fila][col]=rand()%50+10;
		}
		cout<<endl;
	}
	for(int fila=0;fila<4;fila++){
		for(int col=0;col<5;col++){
			sumc+=arr[fila][col];
			arr[fila][5]=sumc;
		}
		sumc=0;
		cout<<endl;
	}
	for(int col=0;col<5;col++){
		for(int fila=0;fila<4;fila++){
			sumf+=arr[fila][col];
			arr[4][col]=sumf;
		}
		sumf=0;
		cout<<endl;
	}
	for(int fila=0;fila<5;fila++){
		for(int col=0;col<6;col++){
			sumt+=arr[fila][col];
			arr[4][5]=sumt;
		}
		sumt=0;
		cout<<endl;
	}
	for(int fila=0;fila<5;fila++){
		for(int col=0;col<6;col++){
			cout<<arr[fila][col]<<" ";
		}
		cout<<endl;
	}	
}

