/* Arturo Damian Espino Martinez - Practica 50/ Imprimir el alfabeto en orden inverso eliminando 
la letra del inicio en cada iteración hasta que solo quede la 'a'
 03/04/23 */

#include<iostream>
using namespace std;
main(){
	char let='z';
	for(int i=1;let>='a';i++){
		for(char j=let;j>='a';j--){
			cout<<j;
		}
		let--;
		cout<<endl;
	}
}
