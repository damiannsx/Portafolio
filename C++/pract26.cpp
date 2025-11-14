/* Arturo Damian Espino Martinez - Practica 26/ Convertidor de medidas,
Realiza un programa que pregunte.
Qué quieres convertir:
1) Unidades de peso
2) Unidades de longitud.
 21/02/23 */

#include<iostream>
using namespace std;
main(){
	int opc,peso,medp,lon,medl,g,l,o,st,m,y,pie,p;
	cout<<"Que quieres convertir?: "<<endl; 
	cout<<"1 = Unidades de Peso 2 = Unidades de Longitud"<<endl; cin>>opc;
	switch(opc){
		case 1:
			cout<<"Cuanto es el peso?: "<<endl; cin>>peso;
			cout<<"De que medida es?: "<<endl;
			cout<<"1 = Gramos"<<endl; cout<<"2 = Libras"<<endl; cout<<"3 = Onzas"<<endl; cout<<"4 = Piedras"<<endl; cin>>medp;
			cout<<"A que lo quieres convertir?: "<<endl;
			switch(medp){
				case 1:
					cout<<"1 = Libras"<<endl; cout<<"2 = Onzas"<<endl; cout<<"3 = Piedras"<<endl; cin>>g;
			switch(g){
				case 1:
					cout<<peso*0.002204623<<endl;
				break;
				case 2:
					cout<<peso*0.03527396<<endl;
				break;
				case 3:
					cout<<peso*1.57473e-4<<endl;
				break;
			}
			break;
			case 2:
				cout<<"1 = Gramos"<<endl; cout<<"2 = Onzas"<<endl; cout<<"3 = Piedras"<<endl; cin>>l;
			switch(l){
				case 1:
					cout<<peso*453.5924<<endl;
				break;
				case 2:
					cout<<peso*16.0<<endl;
				break;
				case 3:
					cout<<peso*0.07142857<<endl;
				break;
			}
			break;
			case 3:
				cout<<"1 = Gramos"<<endl; cout<<"2 = Libras"<<endl; cout<<"3 = Piedras"<<endl; cin>>o;
			switch(o){
				case 1:
					cout<<peso*28.34952<<endl;
				break;
				case 2:
					cout<<peso*0.0625<<endl;
				break;
				case 3:
					cout<<peso*0.004464286<<endl;
				break;
			}
			break;
			case 4:
				cout<<"1 = Gramos"<<endl; cout<<"2 = Libras"<<endl; cout<<"3 = Onzas"<<endl; cin>>st;
			switch(st){
				case 1:
					cout<<peso*6350.293<<endl;
				break;
				case 2:
					cout<<peso*14.0<<endl;
				break;
				case 3:
					cout<<peso*224.0<<endl;
				break;
			}
		}
		break;
	    case 2:
	    	cout<<"Cuanto es la longitud?: "<<endl; cin>>lon;
			cout<<"De que medida es?: "<<endl;
			cout<<"1 = Milla"<<endl; cout<<"2 = Yarda"<<endl; cout<<"3 = Pie"<<endl; cout<<"4 = Pulgada"<<endl; cin>>medl;
			cout<<"A que lo quieres convertir?: "<<endl;
			switch(medl){
				case 1:
					cout<<"1 = Yardas"<<endl; cout<<"2 = Pies"<<endl; cout<<"3 = Pulgadas"<<endl; cin>>m;
			switch(m){
				case 1:
					cout<<lon*1760<<endl;
				break;
				case 2:
					cout<<lon*5280<<endl;
				break;
				case 3:
					cout<<lon*63360<<endl;
				break;
			}
			break;
			case 2:
				cout<<"1 = Millas"<<endl; cout<<"2 = Pies"<<endl; cout<<"3 = Pulgadas"<<endl; cin>>y;
			switch(y){
				case 1:
					cout<<lon*5.681818e-4<<endl;
				break;
				case 2:
					cout<<lon*3.0<<endl;
				break;
				case 3:
					cout<<lon*36.0<<endl;
				break;
			}
			break;
			case 3:
				cout<<"1 = Millas"<<endl; cout<<"2 = Yardas"<<endl; cout<<"3 = Pulgadas"<<endl; cin>>pie;
			switch(pie){
				case 1:
					cout<<lon*1.893939e-4<<endl;
				break;
				case 2:
					cout<<lon*0.3333333<<endl;
				break;
				case 3:
					cout<<lon*12.0<<endl;
				break;
			}
			break;
			case 4:
				cout<<"1 = Millas"<<endl; cout<<"2 = Yardas"<<endl; cout<<"3 = Pies"<<endl; cin>>p;
			switch(p){
				case 1:
					cout<<lon*1.578283e-5<<endl;
				break;
				case 2:
					cout<<lon*0.02777778<<endl;
				break;
				case 3:
					cout<<lon*0.08333333<<endl;
				break;
			}
		}
	}
}
