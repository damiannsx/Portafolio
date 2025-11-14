/* Arturo Damian Espino Martinez - Practica 41/ Determinar si un número entero introducido por usuario es primo o no. 07/03/23 */

#include<iostream>
using namespace std;
main(){
	int n,c=2,p=0;
	cout<<"Dame un numero entero: "<<endl; cin>>n;
	for(;c<n;c++){
		if(n%c==0){
			p++;
		}
	}
		if(p>0){
			cout<<n<<" no es primo "<<endl;
		}
		else{
		cout<<n<<" es primo "<<endl;
	}
}
