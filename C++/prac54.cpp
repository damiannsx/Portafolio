/* Arturo Damian Espino Martinez - Practica 54/ Capturar la edad de N niños (TODOS!!)
- Después preguntar la edad de qué niño quieres que te muestre.
- Mostrar la edad del niño seleccionado.
 09/03/23 */

#include<iostream>
using namespace std;
main(){
	int n,pos;
	cout<<"Cuantas edades quieres capturar?: "<<endl; cin>>n;
	int ar[n];
	for(int c=0;c<n;c++){
		cout<<"Captura la edad del niño "<<c+1<<endl; cin>>ar[c];
	}
	cout<<"la edad de que niño quieres ver?: "<<endl; cin>>pos;
	cout<<"la edad del niño "<<pos<<" es: " <<ar[pos-1];
}
