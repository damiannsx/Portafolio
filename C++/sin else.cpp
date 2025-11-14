/* Arturo Damian Espino Martinez - Practica cuotas/ determinar las cuotas con el descuento si es estudiante o si no lo es ,
 02/02/23 */

#include<iostream>

using namespace std;

main(){
	int estu,gen,i1,t1;
	cout<<"¿Eres estudiante: ?"<<endl;
	cout<<"1=si, 0=no"<<endl;
	cin>>estu;
	i1=100*.50;
	t1=200*.50;
	if(estu==1){
	cout<<"inscripcion: "<<i1<<endl;
	cout<<"taller: "<<t1<<endl;}
	cout<<"---------------------------"<<endl;
	cout<<"no eres estudiante: "<<endl;
	cout<<"inscripcion: 100"<<endl;
	cout<<"taller: 200"<<endl;
	
	
}

	


