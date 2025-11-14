/* Arturo Damian Espino Martinez - Practica 27/ Signo Zodiacal,
Preguntar el día y mes de nacimiento y mostrar su signo zodiacal.
Usando Switch e IF's
 16/02/23 */

#include<iostream>
using namespace std;
main(){
	int d,opc;
	cout<<"Cual es tu dia de nacimiento?: "<<endl; cin>>d;
	cout<<"Cual es tu mes de nacimiento? (1-12): "<<endl; cin>>opc;
	switch(opc){
		case 3:
			if(d>=1 && d<=20){
				cout<<"Piscis";
			}
			else if(d>=21 && d<=31){
				cout<<"Aries";
			}
		break;
		case 4:
			if(d>=1 && d<=19){
				cout<<"Aries";
			}
			else if(d>=20 && d<=30){
				cout<<"Tauro";
			}
		break;
		case 5:
			if(d>=1 && d<=20){
				cout<<"Tauro";
			}
			else if(d>=21 && d<=31){
				cout<<"Geminis";
			}
		break;
		case 6:
			if(d>=1 && d<=20){
				cout<<"Geminis";
			}
			else if(d>=21 && d<=30){
				cout<<"Cancer";
			}
		break;
		case 7:
			if(d>=1 && d<=22){
				cout<<"Cancer";
			}
			else if(d>=23 && d<=31){
				cout<<"Leo";
			}
		break;
		case 8:
			if(d>=1 && d<=22){
				cout<<"Leo";
			}
			else if(d>=23 && d<=30){
				cout<<"Virgo";
			}
		break;
		case 9:
			if(d>=1 && d<=22){
				cout<<"Virgo";
			}
			else if(d>=23 && d<=31){
				cout<<"Libra";
			}
		break;
		case 10:
			if(d>=1 && d<=22){
				cout<<"Libra";
			}
			else if(d>=23 && d<=30){
				cout<<"Escorpio";
			}
		break;
		case 11:
			if(d>=1 && d<=21){
				cout<<"Escorpio";
			}
			else if(d>=22 && d<=31){
				cout<<"Sagitario";
			}
		break;
		case 12:
			if(d>=1 && d<=21){
				cout<<"Sagitario";
			}
			else if(d>=22 && d<=30){
				cout<<"Capricornio";
			}
		break;
		case 1:
			if(d>=1 && d<=19){
				cout<<"Capricornio";
			}
			else if(d>=20 && d<=31){
				cout<<"Acuario";
			}
		break;
		case 2:
			if(d>=1 && d<=18){
				cout<<"Acuario";
			}
			else if(d>=19 && d<=29){
				cout<<"Piscis";
			}
		break;
		default:
			cout<<"Error";
	}
}
