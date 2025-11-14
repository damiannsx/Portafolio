/* Arturo Damian Espino Martinez - Practica 32/ Sumatoria,
Sumar números enteros introducidos por el usuario, hasta que la suma de todos sea 100 o más.
23/02/23 */

#include<iostream>
using namespace std;
main(){
	int n,n1;
    cout<<"Dame un numero: "<<endl; cin>>n;
	while(n<=100){
			cout<<"Dame un numero: "<<endl; cin>>n1;
			cout<<"La suma va en: "<<(n+=n1)<<endl;
	}
}
