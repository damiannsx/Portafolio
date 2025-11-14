/* Arturo Damian Espino Martinez - Practica cuotas/ determinar el promedio final si es mayor a 95 o si no lo es ,
 02/02/23 */

#include<iostream>

using namespace std;

main(){
	int tar,prac,exam,promed,calf;
	cout<<"Cual es la calificacion de tareas: "<<endl;
	cin>>tar;
	cout<<"Cual es la calificacicon de practicas: "<<endl;
	cin>>prac;
	cout<<"Cual es la calificacicon del examen: "<<endl;
	cin>>exam;
	promed=(tar+prac+exam);
	calf=100;
	if(promed>=95){
	
	cout<<"calificacion final:"<<calf<<endl;}
	
	if(promed<95){
	
	cout<<"calificacion final: "<<promed<<endl;}
}


	


