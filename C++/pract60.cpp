/* Arturo Damian Espino Martinez - Practica 60/ Genera un arreglo entero de tamaño N (Aleatorio o por Consola)
Una vez que el arreglo esté lleno con sus valores correspondientes. Determinar cuál es el valor mayor. 21/03/23 */

#include<iostream>
#include<cstdlib>
#include<ctime>	
using namespace std;
main(){
	srand(time(NULL));
	setlocale(LC_ALL, "spanish");
	int tam,may;
	cout<<"Cual es el tamaño del arreglo?: "; cin>>tam;
	int arr[tam];
	arr[0]=rand()%20+1;
	may=arr[0];
	cout<<"Los valores son: "<<endl;
	for(int i=1;i<tam;i++){
		arr[i]=rand() %20+1;
		cout<<arr[i]<<endl;
		if(arr[i]>may){
			may=arr[i];
		}
	}
	cout<<"El numero mayor es: "<<may;
	
}
