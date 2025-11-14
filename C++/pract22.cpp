/* Arturo Damian Espino Martinez - Practica 22/ herencias,
-Si el cónyuge no tiene hijos, se quedará con la totalidad de la herencia menos el 5% de comisión al notario
-Si el cónyuge tiene hijos, éste tendrá la mitad de la herencia y los hijos se dividirán el resto en partes iguales,
otorgando un 3% de comisión de la herencia total al notario. 14/02/23 */


#include<iostream>
using namespace std;
main(){
	int her,hij,opc;
	cout<<"de cuanto es la herencia?: ";
	cin>>her;
	cout<<"tienes hijos?: 1=si 0=no ";
	cin>>opc;
	if(opc==0){
		cout<<"tu herencia es de: "<<her-(her*0.05)<<endl;
		cout<<"parte notario: "<<her*0.05;
	}
	else{
		cout<<"cuantos?: ";cin>>hij;
		cout<<"parte notario: "<<(her*0.03)<<endl;
		cout<<"herencia conyuge: "<<(her/2)-her*0.03<<endl;
		cout<<"herencia hijos: "<<(her/2-her*0.03)/hij<<endl;
	}
}
