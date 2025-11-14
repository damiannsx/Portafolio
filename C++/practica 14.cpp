/* Arturo Damian Espino Martinez - Calificaciones y mensajes/ if anidado,
 07/02/23 */


#include<iostream>

using namespace std;

main(){
	int cal;
	cout<<"Cual es la calificacion?: "; cin>>cal;
	
	if(cal==100){
		cout<<"Excelente";
	}
		else if(cal>=80){
			cout<<"Muy bien";
		}
			else if(cal>=60){
				cout<<"Bien";
			}
				else if(cal>=40){
				
					cout<<"Mal";
				}
				else{
					cout<<"Pesimo";
				}
	
}
