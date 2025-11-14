/* Arturo Damian Espino Martinez - Practica 32/ Producto 0,
Calcular el producto entre un conjunto de números reales introducidos por usuario, hasta que el resultado sea Cero.
23/02/23 */
#include<iostream>
using namespace std;
main(){
	float n,n1;
	cout<<"Dame un numero: "<<endl; cin>>n;
	while(n!=0){
		cout<<"Dame un numero: "<<endl; cin>>n1;
	    cout<<"El producto es: "<<(n*=n1)<<endl;
		}
}

