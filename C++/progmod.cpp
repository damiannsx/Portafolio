/* Arturo Damian Espino Martinez - progmod/ 26/04/23 */

#include<iostream>
using namespace std;
void llenarARR(int [], int);
void mostrarARR(int [], int);
int regrevalor();
float opbasica();
void cambvalor();
void menu();
int tamc;
int a[10],b[5],c[10];
main(){
	cout<<"Cual es el tamanio del tercer arreglo?: "<<endl; cin>>tamc;
	int c[tamc];
	menu();
	
	
}
void llenarARR(int g[], int tam){
	char arr;
	cout<<"Que arreglo quieres llenar: (a,b,c)? "<<endl; cin>>arr;
	if(arr=='a'){
		for(int i=0;i<10;i++){
			cout<<"Dame el valor del lugar "<<i<<endl;
			cin>>a[i];
		}
	}
	if(arr=='b'){
		for(int i=0;i<5;i++){
			cout<<"Dame el valor del lugar "<<i<<endl;
			cin>>b[i];
		}
	}
	if(arr=='c'){
		for(int i=0;i<tamc;i++){
			cout<<"Dame el valor del lugar "<<i<<endl;
			cin>>c[i];
		}
	}
	
}
void mostrarARR(int u[], int tam){
	char arr;
	cout<<"Que arreglo quieres mostrar:? "<<endl; cin>>arr;
	if(arr=='a'){
		for(int i=0;i<10;i++){
			cout<<"El arreglo en su poscion "<<i<<" es:"<<a[i]<<endl;
		}
	}
	if(arr=='b'){
		for(int i=0;i<5;i++){
			cout<<"El arreglo en su poscion "<<i<<" es:"<<b[i]<<endl;
		}
	}
	if(arr=='c'){
		for(int i=0;i<tamc;i++){
			cout<<"El arreglo en su poscion "<<i<<" es:"<<c[i]<<endl;
		}
	}
}
int regrevalor(){
	int pos;
	char arr;
	cout<<"Escribe el arreglo del cual quieres la poscion: ejem(a,b,c)"<<endl; cin>>arr;
	cout<<"Escribe la posicion: "<<endl; cin>>pos;
	if(arr=='a'){
		return(a[pos]);
	}
	if(arr=='b'){
		return(b[pos]);
	}
	if(arr=='c'){
		return(c[pos]);
	}
}
float opbasica(){
	char op, arr, arr2;
	int pos,pos2,val1,val2;
	cout<<"Que operacion quieres realizar:? +, -, *, /."<<endl; cin>>op;
	cout<<"Dame el arreglo del primer valor: ejem(a,b,c) "<<endl; cin>>arr;
	cout<<"Dame la posicion del primer valor: "<<endl; cin>>pos;
	cout<<"Dame el arreglo del segundo valor: ejem(a,b,c) "<<endl; cin>>arr2;
	cout<<"Dame la posicion del segundo valor: "<<endl; cin>>pos2;
	if(arr=='a'){
		val1=a[pos];
	}
	if(arr=='b'){
		val1=b[pos];
	}
	if(arr=='c'){
		val1=c[pos];
	}
	if(arr2=='a'){
		val2=a[pos2];
	}
	if(arr2=='b'){
		val2=b[pos2];
	}
	if(arr2=='c'){
		val2=c[pos2];
	}
	switch(op){
		case '+':
			return(val1+val2);
			break;
		case '-':
			return(val1-val2);
			break;
		case '*':
			return(val1*val2);
			break;
		case '/':
			return(val1/val2);
			break;
		default:
			cout<<"Error";
	}
}
void cambvalor(){
	int pos,valor;
	char arr;
	cout<<"Escribe el arreglo del cual quieres la poscion: ejem(a,b,c)"<<endl; cin>>arr;
	cout<<"Escribe la posicion: "<<endl; cin>>pos;
	cout<<"Escribe el valor por el cual lo quieres cambiar: "<<endl; cin>>valor;
	if(arr=='a'){
		valor=a[pos];
	}
	if(arr=='b'){
		valor=b[pos];
	}
	if(arr=='c'){
		valor=c[pos];
	}	
}
void menu(){
	int opc;
	cout<<"Que es lo que quieres hacer?: 1=LLenar arreglo deseado, 2=Mostrar arreglo deseado, 3=Mandar posicion de un arreglo y regresar su valor, ";
	cout<<"4=Realizar operacion basica, 5=Cambiar valor de un arreglo y poscion:"<<endl; cin>>opc;
	switch(opc){
		case 1:
			llenarARR(int [], 10);
			break;
		case 2:
			mostrarARR(int arre[]. 10);
			break;
		case 3:
			regrevalor();
			break;
		case 4:
			opbasica();
			break;
		case 5:
			cambvalor();
			break;
		default:
			cout<<"Error";
	}
}
