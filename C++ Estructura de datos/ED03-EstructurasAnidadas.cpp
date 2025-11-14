// ==================================
// Fecha: jueves 24 de agosto de 2023
// Autor: Rebeca
// Práctica No.: 3
// Objetivo: Estructuras Anidadas o Estructuras de Estructuras
// ==================================

// LIBRERÍAS
#include <iostream>
using namespace std;

// TDA Estructura global
struct domicilio {  // 63 bytes
	char calle[21];
	char numero[5];
	char colonia[31];
	char CP[6];
};

struct nombre {
	char nomPila[40];
	char apePat[30];
	char apeMat[30];	
};

struct empleado { 				// Estructura Anidada
	nombre nomEmp;    // 100
	char id[7];			// 7
	char puesto[30];   // 30
	char area[30];     // 30
	domicilio domEmp;  // 63
	float salario;     // 4
	struct deptoEmp {               //TDA Estructura local
	    char depto[30];
	    char jefe[30];
	} deptoEmpleado;
	struct {            //Estructura anonima
	  int dia;
	  int mes;
	  int axo;
	} fecNacEmpl;
} emp1; //variable global

// Función principal
int main() {
	// Declarar variable
	int x,y,z,w;
	empleado emp2; // variable local
	domicilio miDomicilio1;
	deptoEmp deptoMio;
		
	cout << "Bytes para int " << sizeof(int)  << endl;
	cout << sizeof(x) << endl;
	cout << "Bytes para double " << sizeof(double) << endl;
	cout << "Bytes para domicilio " << sizeof(domicilio) << endl;
	cout << "Bytes para nombre " << sizeof(nombre) << endl;
	cout << "Bytes para empleado " << sizeof(empleado) << endl;

	// Lectura de datos
	cout << "Ingresa los datos del primer Empleado" << endl;
	cout << "_____________________________________" << endl;
	cout << "Nombre de pila (ej. Jose Luis) --> ";
	cin.getline(emp1.nomEmp.nomPila,40,'\n');
	cout << "Apellido Paterno --> ";
	cin.getline(emp1.nomEmp.apePat,30,'\n');
	cout << "Apellido Materno --> ";
	cin.getline(emp1.nomEmp.apeMat,30,'\n');

	cout << "Codigo de Empleado (ej. 2345) --> ";
	cin.getline(emp1.id,7,'\n');
	cout << "Puesto --> ";
	cin.getline(emp1.puesto,30,'\n');
	cout << "Area --> ";
	cin.getline(emp1.area,30,'\n');

	cout << "Domicilio del Empleado" << endl;
	cout << "Calle  --> ";
	cin.getline(emp1.domEmp.calle,21,'\n');
	cout << "Numero  --> ";
	cin.getline(emp1.domEmp.numero,5,'\n');
	cout << "Colonia  --> ";
	cin.getline(emp1.domEmp.colonia,31,'\n');
	cout << "CP  --> ";
	cin.getline(emp1.domEmp.CP,6,'\n');

	cout << "Salario de Empleado ---> $";
	cin >> emp1.salario;

	// Mostrar los datos almacenados
	cout << "_____________________________________" << endl;
	cout << "Los datos ingresados son" << endl;
	cout << "_____________________________________" << endl;
	cout << "Nombre de pila     " << emp1.nomEmp.nomPila << endl;
	cout << "Apellido Paterno   " << emp1.nomEmp.apePat  << endl;
	cout << "Apellido Materno   " << emp1.nomEmp.apeMat  << endl;

	cout << "Codigo de Empleado " << emp1.id     << endl;
	cout << "Puesto             " << emp1.puesto << endl;
	cout << "Area               " << emp1.area   << endl;

	cout << "Domicilio del Empleado" << endl;
	cout << "Calle              " << emp1.domEmp.calle   << endl;
	cout << "Numero             " << emp1.domEmp.numero  << endl;
	cout << "Colonia            " << emp1.domEmp.colonia << endl;
	cout << "CP                 " << emp1.domEmp.CP      << endl;

	cout << "Salario           $" << emp1.salario        << endl;

	return 0;
} // main
