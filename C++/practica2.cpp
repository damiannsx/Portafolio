/* Arturo Damian Espino Martinez - Practica 2/ Pastel
poner año y nombre al pastel, 26/01/23 */
#include<iostream>
#include<stdio.h>
#include<wchar.h>

using namespace std;

main(){
	setlocale(LC_ALL,"spanish");
	int a,c=2023;
	char b[10];
	cout<<"¿Cual es tu año de nacimiento: ?";
	cin>>a;
	cout<<"¿Cual es tu nombre?: ";
	cin>>b;
	
	system("color 8B");
    cout<<"     ¡¡¡¡¡¡¡¡ "<<endl;
    cout<<"   @@@@@@@@@@@@"<<endl;
    cout<<"   {@-@-@-@-@-}"<<endl;
    cout<<"@@@@@@@@@@@@@@@@@@"<<endl;
    cout<<"{-@    "<<c-a<<"      ""@ -}"<<endl;
    cout<<"{    "<<b<<"       }"<<endl;
    cout<<"@@@@@@@@@@@@@@@@@@"<<endl;
    cout<<"    ___) (___"<<endl;
    cout<<"   /_________/"<<endl;
    
}
