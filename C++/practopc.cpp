/* Arturo Damian Espino Martinez - Practica opc/ Crear una línea de N cantidad de asteriscos, que se genere de la siguiente manera.
- Cada asterisco aparezca con 0.5 seg de retraso
- Cada asterisco tendrá un color aleatorio 09/03/23 */

#include<iostream>
#include<unistd.h>
#include<cstdlib>
#include<ctime>
using namespace std;
main(){
	srand(time(NULL));
	int n;
	cout<<"Cuantos asteriscos quieres que aparezcan?: "<<endl; cin>>n;
	for(int c=1;c<=n;c++){
		int color=rand()%7+31;
		cout<<"\033["<<color<<"m"<<"*"<<" "<<"\033[0m";
		sleep(1);	
	}
	
	
}

