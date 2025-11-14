/* Arturo Damian Espino Martinez - Practica 5/ Calificacion
asignar una calificacion y obtener los puntos finales, 31/01/23 */

#include<iostream>
using namespace std;
main(){
	float tar1,tar2,tar3,tar4,tar5,prac1,prac2,prac3,exam1,exam2,proyec1,tarT1,pracT1,examT1,proyecT1;
	cout<<"dame el valor de la tarea 1: ";
	cin>>tar1;
	cout<<"dame el valor de la tarea 2: ";
	cin>>tar2;
	cout<<"dame el valor de la tarea 3: ";
	cin>>tar3;
	cout<<"dame el valor de la tarea 4: ";
	cin>>tar4;
	cout<<"dame el valor de la tarea 5: ";
	cin>>tar5;
	cout<<"dame el valor de la practica 1: ";
	cin>>prac1;
	cout<<"dame el valor de la practica 2: ";
	cin>>prac2;
	cout<<"dame el valor de la practica 3: ";
	cin>>prac3;
	cout<<"dame el valor del examen 1: ";
	cin>>exam1;
	cout<<"dame el valor del examen 2: ";
	cin>>exam2;
	cout<<"dame el valor del proyecto 1: ";
	cin>>proyec1;
	
	cout<<"Puntos totales tareas: "<<(tar1+tar2+tar3+tar4+tar5)*25/500<<endl;
	cout<<"Puntos totales practicas: "<<(prac1+prac2+prac3)*35/300<<endl;
	cout<<"Puntos totales examenes: "<<(exam1+exam2)*20/200<<endl;
	cout<<"Puntos totales proyecto: "<<(proyec1)*20/100<<endl;
	
	tarT1=(tar1+tar2+tar3+tar4+tar5)*25/500;
	pracT1=(prac1+prac2+prac3)*35/300;
	examT1=(exam1+exam2)*20/200;
	proyecT1=(proyec1)*20/100;
	
	cout<<"Calificacion total: "<<(tarT1+pracT1+examT1+proyecT1)<<endl;
	
}
