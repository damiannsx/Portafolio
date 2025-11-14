/* Arturo Damian Espino Martinez - Practica 34/ Pares e Impares,
Pedir al usuario introducir números enteros mediante la consola.
Todos los números pares se van a sumar y los impares se multiplicarán hasta que
la suma de los pares sea mayor a 50 Y el producto de los impares sea mayor a 150 28/02/23 */

#include<iostream>
using namespace std;
main(){
	int n,sum=0,mult=1;
	while(sum<=50 || mult<=150){
		cout<<"Dame un numero: "<<endl; cin>>n;
		if(n%2==0){
			sum+=n;
			cout<<"La suma va en: "<<sum<<endl;
		}
		else{
		    mult*=n;
		    cout<<"La mult va en: "<<mult<<endl;
		}	
	}
}
