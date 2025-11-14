{\rtf1\ansi\ansicpg1252\cocoartf1561\cocoasubrtf610
{\fonttbl\f0\fswiss\fcharset0 Helvetica;}
{\colortbl;\red255\green255\blue255;}
{\*\expandedcolortbl;;}
\margl1440\margr1440\vieww10800\viewh12620\viewkind0
\pard\tx566\tx1133\tx1700\tx2267\tx2834\tx3401\tx3968\tx4535\tx5102\tx5669\tx6236\tx6803\pardirnatural\partightenfactor0

\f0\fs24 \cf0 // ======================================\
// Fecha: jueves 31 de agosto de 2023\
// Autor: Rebeca\
// Pr\'e1ctica No.: 7\
// Objetivo: Tipos de Datos enumerados\
\pard\tx566\tx1133\tx1700\tx2267\tx2834\tx3401\tx3968\tx4535\tx5102\tx5669\tx6236\tx6803\pardirnatural\partightenfactor0
\cf0 // ======================================\
\pard\tx566\tx1133\tx1700\tx2267\tx2834\tx3401\tx3968\tx4535\tx5102\tx5669\tx6236\tx6803\pardirnatural\partightenfactor0
\cf0 \
\pard\tx566\tx1133\tx1700\tx2267\tx2834\tx3401\tx3968\tx4535\tx5102\tx5669\tx6236\tx6803\pardirnatural\partightenfactor0
\cf0 #include <iostream>\
using namespace std;\
\
enum TipoFigura \{Cuadro, Triangulo, Circulo\};\
enum DiaSemana \{Lunes=1, Martes, Miercoles, Jueves, Viernes, Sabado, Domingo\};\
enum TipoEleccion \{Piedra, Papel=4, Tijeras\};\
enum Modo \{Apagado, Encendido\};\
\
int main( ) \{\
    TipoFigura figura; //Definimos Figura de tipo enumerado TipoFigura\
    DiaSemana dia;\
    Modo lampara=Encendido;\
 \
    figura = Circulo;\
 \
  //Revisamos el valor predeterminado que asigna el compilador a los enumeradores\
    cout << "Valor de Cuadro: " << Cuadro << endl;\
    cout << "Valor de Triangulo: " << Triangulo << endl;\
    cout << "Valor de Circulo: " << Circulo << endl;\
    \
    cout << "Valor de Piedra: " << Piedra << endl;\
    cout << "Valor de Papel: " << Papel << endl;\
    cout << "Valor de Tijeras: " << Tijeras << endl;\
    \
switch (figura) \{\
        case Cuadro: \
            cout << "Actividades para Cuadros " << figura << endl; \
            break;\
        case Triangulo: \
            cout << "Actividades para Tri\'e1ngulo " << figura << endl; \
            break;\
        case Circulo: \
            cout << "Actividades para C\'edrculo " << figura << endl; \
            break;\
        default: \
            cout << "Funci\'f3n no implementada"; \
            break;\
    \} // switch\
  \
    return 0;\
\} // main}