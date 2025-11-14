/* Arturo Damian Espino Martinez - Practica 65/ Escribe un programa que, dada una posición en un tablero de ajedrez, 
nos diga a qué casillas podría saltar un alfil que se encuentra en esa posición. 
20/04/23 */

#include <iostream>
using namespace std;

main(){
    int arr[8][8],fila,contador=0;
    char col;
    cout<<"Ingrese la posicion del alfil (por ejemplo, a3): ";
    cin>>col>>fila;
    int indice=col-'a';
    for(int i=0;i<8;i++){
        for(int j=0;j<8;j++){
            arr[i][j]=contador;
            contador++;
        }
    }
    for(int i=1;i<8;i++){
        int r=fila-i;
        int c=indice-i;
        if(r>=1 && c>=0){
            cout<<char(c+'a')<<r<<" ";
        }
        r=fila-i;
        c=indice+i;
        if(r>=1 && c<8){
            cout<<char(c+'a')<<r<<" ";
        }
        r=fila+i;
        c=indice-i;
        if(r<8 && c>=0){
            cout<<char(c+'a')<<r<<" ";
        }
        r=fila+i;
        c=indice+i;
        if(r<8 && c<8){
            cout<<char(c+'a')<<r<<" ";
        }
    }
}

