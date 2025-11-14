/* Arturo Damian Espino Martinez - Practica 28/ Signo Zodiacal chino ,
Preguntar el año y mostrar su signo zodiacal.
 22/02/23 */

#include<iostream>
using namespace std;
main(){
	setlocale(LC_ALL, "spanish");
	int a;
	cout<<"Cual es tu año de nacimiento? :"<<endl; cin>>a;
	if(a%12==0){
		a=0;
	}
	else if(a%12==1){
		a=1;
	}
	else if(a%12==2){
		a=2;
	}
	else if(a%12==3){
		a=3;
	}
	else if(a%12==4){
		a=4;
	}
	else if(a%12==5){
		a=5;
	}
	else if(a%12==6){
		a=6;
	}
	else if(a%12==7){
		a=7;
	}
	else if(a%12==8){
		a=8;
	}
	else if(a%12==9){
		a=9;
	}
	else if(a%12==10){
		a=10;
	}
	else if(a%12==11){
		a=11;
	}
switch(a){
		case 0:
			cout<<"Mono";
		break;
		case 1:
			cout<<"Gallo";
		break;
		case 2:
			cout<<"Perro";
		break;
		case 3:
			cout<<"Cerdo";
		break;
		case 4:
			cout<<"Rata";
		break;
		case 5:
			cout<<"Buey";
		break;
		case 6:
			cout<<"Tigre";
		break;
		case 7:
			cout<<"Conejo";
		break;
		case 8:
			cout<<"Dragón";
		break;
		case 9:
			cout<<"Serpiente";
		break;
		case 10:
			cout<<"Caballo";
		break;
		case 11:
			cout<<"Cabra";
		break;
		default:
			cout<<"Error";
	}
}



