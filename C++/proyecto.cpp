/* Arturo Damian Espino Martinez - Proyecto Final/ 18/05/23 */

#include<iostream>
#include<string>
#include<cstdlib>
#include<ctime>
#include<unistd.h>
using namespace std;
int NumJug; //guarda la cantidad de jugadores
int ArrTiradas[4][3]; //guarda las tiradas de cada jugador.
int apuesta,sumapuesta=0; //guarda la suma total del pool
std::string ArrNomb[4]; //guarda los nombres de cada uno en un arreglo tipo string.
int ArrDinero[4]; //guarda el dinero de cada jugador.
void ImpNomb(string[],int[],int); //imprime los nombres de los jugadores y su respectivo dinero
void NumJugadores(int,string[],int[]); //Selecciona la cantidad de jugadores deseados.
void GuardarTir(); //guarda las tiradas de cada jugador.
void ImpTiradas(); //imprime las tiradas de cada jugador.
void Apuesta(int); //Pregunta cuanto quiere apostar el jugador.
void DadosASCII(int); //muestra el numero de la cara del dado mediante simbolos ascii.
void Reglas(); //define las reglas para saber que jugador gana o pierde.
std::string ArrReglas[4]; //guarda que jugadores perdieron y quienes ganaron.
void JugarOtra(int,int[]); //pregunta a los jugadores si desean jugar de nuevo.
int contresp=0; //guarda las respuestas de los jugadores
void VariosGanadores(int,string[]); //repite las tiradas y la apuesta por si hay dos o mas ganadores.
main(){
		srand(time(NULL));
		cout<<"Cuantos personas desean jugar?: "<<endl; cin>>NumJug;
		NumJugadores(NumJug,ArrNomb,ArrDinero);
	do{
		ImpNomb(ArrNomb,ArrDinero,NumJug);
		GuardarTir();
		ImpTiradas();
		ImpNomb(ArrNomb,ArrDinero,NumJug);
		VariosGanadores(NumJug,ArrReglas);
		JugarOtra(NumJug,ArrDinero);
	}while(contresp>=2);
	
}
void NumJugadores(int numJug,string arrNomb[],int arrDinero[]){
	if(numJug<2 || numJug>4){
		cout<<"Error, la cantidad de jugadores supera o no completa la cantidad indicada."<<endl;
		exit(0);
	}
	for(int i=0;i<numJug;i++){
		cout<<"Cual es el nombre del jugador numero "<<i+1<<endl; cin>>arrNomb[i]; //guardando los nombres en un arreglo tipo string.
	}
	for(int i=0;i<numJug;i++){
		cout<<"Cantidad de dinero del jugador: "<<arrNomb[i]<<endl; cin>>arrDinero[i]; //guarda el dinero en un arreglo tipo int.
	}
	system("cls");
}
void ImpNomb(string arrNomb[],int arrDinero[],int numJug){
    cout<<"\033[36mLos jugadores y su dinero quedan de la siguiente manera\033[0m: "<<endl;
    for(int i=0; i<numJug; i++){
        cout<<arrNomb[i]<<": "<<arrDinero[i]<<endl; //imprime ambos arreglos tipo string y tipo int.
    }
    sleep(5); //crea un delay antes de borrar la pantalla para que se puedan ver los nombres, su dinero y si gano o perdio.
    system("cls");
}
void GuardarTir(){
	int dado;
	for(int i=0;i<NumJug;i++){
		cout<<"\033[1;35mTurno del jugador: \033[0m "<<ArrNomb[i]<<endl; //cambia el color del texto a magenta.
		sleep(1);
		for(int j=0;j<3;j++){
			cout<<"\033[1;32mTirada numero\033[0m: "<<j+1<<endl;
			sleep(1);
			ArrTiradas[i][j]=rand()%6+1;
			dado=ArrTiradas[i][j];
			DadosASCII(dado);
		}
		Apuesta(i);
	}
}
void DadosASCII(int n){
	switch(n){
		case 1:
			cout<<"* * * * * * * * * * *"<<endl;
			cout<<"*        ooo        *"<<endl;
			cout<<"*          o        *"<<endl;
			cout<<"*          o        *"<<endl;
			cout<<"*          o        *"<<endl;
			cout<<"*          o        *"<<endl;
			cout<<"*          o        *"<<endl;
			cout<<"*          o        *"<<endl;
			cout<<"*          o        *"<<endl;
			cout<<"*          o        *"<<endl;
			cout<<"*      ooooooooo    *"<<endl;
			cout<<"*                   *"<<endl;
			cout<<"* * * * * * * * * * *"<<endl;
			break;
		case 2:
			cout<<"* * * * * * * * * * *"<<endl;
			cout<<"*        oooooo     *"<<endl;
			cout<<"*       o      o    *"<<endl;
			cout<<"*      o        o   *"<<endl;
			cout<<"*               o   *"<<endl;
			cout<<"*               o   *"<<endl;
			cout<<"*             o     *"<<endl;
			cout<<"*           o       *"<<endl;
			cout<<"*         o         *"<<endl;
			cout<<"*       o           *"<<endl;
			cout<<"*      ooooooooo    *"<<endl;
			cout<<"*                   *"<<endl;
			cout<<"* * * * * * * * * * *"<<endl;
			break;	
		case 3:
			cout<<"* * * * * * * * * * *"<<endl;
			cout<<"*      ooooooooo    *"<<endl;
			cout<<"*              o    *"<<endl;
			cout<<"*              o    *"<<endl;
			cout<<"*              o    *"<<endl;
			cout<<"*       ooooooo     *"<<endl;
			cout<<"*              o    *"<<endl;
			cout<<"*              o    *"<<endl;
			cout<<"*              o    *"<<endl;
			cout<<"*              o    *"<<endl;
			cout<<"*      ooooooooo    *"<<endl;
			cout<<"*                   *"<<endl;
			cout<<"* * * * * * * * * * *"<<endl;
			break;
		case 4:
			cout<<"* * * * * * * * * * *"<<endl;
			cout<<"*     o      o	    *"<<endl;
			cout<<"*     o      o      *"<<endl;
			cout<<"*     o      o      *"<<endl;
			cout<<"*     o      o      *"<<endl;
			cout<<"*     oooooooo      *"<<endl;
			cout<<"*            o      *"<<endl;
			cout<<"*            o      *"<<endl;
			cout<<"*            o      *"<<endl;
			cout<<"*            o      *"<<endl;
			cout<<"*      	     o      *"<<endl;
			cout<<"*                   *"<<endl;
			cout<<"* * * * * * * * * * *"<<endl;
			break;
		case 5:
			cout<<"* * * * * * * * * * *"<<endl;
			cout<<"*    oooooooooo     *"<<endl;
			cout<<"*    o              *"<<endl;
			cout<<"*    o              *"<<endl;
			cout<<"*    o              *"<<endl;
			cout<<"*    ooooooooo      *"<<endl;
			cout<<"*            o      *"<<endl;
			cout<<"*            o      *"<<endl;
			cout<<"*            o      *"<<endl;
			cout<<"*            o      *"<<endl;
			cout<<"*    ooooooooo	    *"<<endl;
			cout<<"*                   *"<<endl;
			cout<<"* * * * * * * * * * *"<<endl;
			break;
		case 6:
			cout<<"* * * * * * * * * * *"<<endl;
			cout<<"*     oooooooo      *"<<endl;
			cout<<"*     o             *"<<endl;
			cout<<"*     o             *"<<endl;
			cout<<"*     o             *"<<endl;
			cout<<"*     ooooooooo     *"<<endl;
			cout<<"*     o        o    *"<<endl;
			cout<<"*     o        o    *"<<endl;
			cout<<"*     o        o    *"<<endl;
			cout<<"*     o        o    *"<<endl;
			cout<<"*     ooooooooo	    *"<<endl;
			cout<<"*                   *"<<endl;
			cout<<"* * * * * * * * * * *"<<endl;
			break;
	}
}

void Apuesta(int n){
		cout<<"Solo puedes apostar menos o igual de: "<<ArrDinero[n]<<endl;
		cout<<"\033[1;34mCuanto quiere apostar el jugador:\033[0m "<<ArrNomb[n]<<endl; cin>>apuesta;
		if(apuesta>ArrDinero[n]){
			cout<<"\033[1;31mError, tu apuesta supera la cantidad de dinero que tienes, no juegas esta ronda\033[0m. "<<endl; //si apuesta mas dinero de lo que tiene marca error.
			apuesta=0;
			sleep(3);
			system("cls");
		}
		else{
			ArrDinero[n]-=apuesta;
			sumapuesta+=apuesta;
			system("cls");
		}
}
void Reglas(){
    for(int i=0;i<NumJug;i++){
        for(int j=0;j<3;j++){
            int contador=0,suma=0,ganador=0;//suma las puntuaciones de cada jugador y cuenta si los jugadores tienen triples o dobles. 
            for(int k=0;k<3;k++){
            	suma+=ArrTiradas[i][k];
                if(ArrTiradas[i][j]==ArrTiradas[i][k]){// compara los numeros de los jugadores para contar si tienen numeros repetidos.
                    contador++;
                }
            }
            if(contador==3){
                ArrReglas[i]="\033[38;5;117mGanador\033[0m";
            }
            else if(contador==2){
            	ArrReglas[i]="\033[38;5;117mGanador\033[0m";
			}
            if(ArrReglas[i]=="\033[38;5;117mGanador\033[0m") {
            	continue; // Ya se determinó el ganador por triples o dobles
       		}
        	for(int i=0;i<NumJug;i++){// suma las puntuaciones de cada jugador en caso de que ninguno tuviera triples o dobles
        		int sumaJugador=0;
        		for(int k=0;k<3;k++){
            		sumaJugador+=ArrTiradas[i][k];
        		}
            	if(sumaJugador>suma){ //compara la suma de cada jugador para determinar al ganador.
            		ArrReglas[i]="\033[38;5;117mGanador\033[0m";
            	}
            	else{
            		ArrReglas[i]="\033[1;31mPerdedor\033[0m";
				}
			}
        }
    }
}
void ImpTiradas(){
	cout<<"\033[38;5;208mLas tiradas de los jugadores quedan de la siguente manera\033[0m: "<<endl;
	Reglas();
	for(int i=0;i<NumJug;i++){
		cout<<ArrNomb[i]<<": ";
		for(int j=0;j<3;j++){
			cout<<ArrTiradas[i][j]<<" ";
		}
		for(int k=0;k<1;k++){
			cout<<ArrReglas[i]<<" ";
		}
		cout<<endl;
	}
	cout<<"Pool total: "<<sumapuesta<<endl;
	for(int i=0;i<NumJug;i++){
		if(ArrReglas[i]=="\033[38;5;117mGanador\033[0m"){
			ArrDinero[i]+=sumapuesta;
		}
	}
}
void JugarOtra(int numJug,int arrDinero[]){
    int respuesta;
    for (int i=0;i<numJug;i++) {
        if(arrDinero[i]<1) {
            cout<<ArrNomb[i]<<" No tienes dinero, no puedes seguir jugando."<<endl;
            continue;
        }
		else if(arrDinero[i]>0){
            cout<<ArrNomb[i]<<": Tienes "<<arrDinero[i]<<" Deseas seguir jugando? 1=si 0=no:"<<endl; cin>>respuesta;
        }
        if(respuesta==1){
            contresp++;
        }
    }
}
void VariosGanadores(int numJug,string arrReglas[]){
    int ganador=0;
    for (int i=0;i<numJug;i++) {
        if(arrReglas[i]=="\033[38;5;117mGanador\033[0m"){
            ganador++;
        }
        if(ganador>=2){
            cout<<"Hay más de 2 ganadores, se repiten las tiradas y la apuesta y se incrementa el pool."<<endl;
            GuardarTir();
        }
    }
}


