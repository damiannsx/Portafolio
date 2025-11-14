/* Arturo Damian Espino Martinez - Practica 15/ horario militar,
Convertir la hora a formato AM, PM dependiendo la hora ingresada y mostrar ambos formatos.  09/02/23 */

#include<iostream>
using namespace std;
main(){
	int h,m;
	cout<<"Cual es la hora? (sin minutos): "; cin>>h;
	cout<<"Cuales son los minutos?:"; cin>>m;
	if(h==12){
		cout<<"12:"<<m<<" pm";
	}
	else if(h==13){
		cout<<"1:"<<m<<" pm";
	}
	else if(h==14){
		cout<<"2:"<<m<<" pm";
	}
	else if(h==15){
		cout<<"3:"<<m<<" pm";
	}
	else if(h==16){
		cout<<"4:"<<m<<" pm";
	}
	else if(h==17){
		cout<<"5:"<<m<<" pm";
	}
	else if(h==18){
		cout<<"6:"<<m<<" pm";
	}
	else if(h==19){
		cout<<"7:"<<m<<" pm";
	}
	else if(h==20){
		cout<<"8:"<<m<<" pm";
	}
	else if(h==21){
		cout<<"9:"<<m<<" pm";
	}
	else if(h==22){
		cout<<"10:"<<m<<" pm";
	}
	else if(h==23){
		cout<<"11:"<<m<<" pm";
	}
	else if(h==0){
		cout<<"12:"<<m<<" pm";
	}
	else{
		cout<<h<<":"<<m<<" am";
	}
}
