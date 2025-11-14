/* Arturo Damian Espino Martinez - Practica 44/ Utilizando UN SOLO CICLO FOR,
imprimir el alfabeto en mayúscula y minúscula de la siguiente manera 09/03/23 */

#include<iostream>
using namespace std;
main(){
	char let='A',let1='a';
	for(;let&&let1<='z';let++ && let1++){
		cout<<let<<let1<<" ";
	}
}
