//Programación orientada a objetos
// Actividad09: Comparacion de numeros
//By: Arturo Damian Espino Martinez

public class Actividad09{
	public static void main(String[] args) {
		// Variables ****
		int num1= 6, num2= 5, num3= 4, mayor=0 ,medio=0, menor=0;
		System.out.println("Los numeros son : " +" "+ num1+ " "+ num2+ " " +num3);
		if(num1>mayor && num1>num2 && num1>num3){
				mayor=num1;
		}
		if(num2>mayor && num2>num1 && num2>num3){
				mayor=num2;
		}
		if(num3>mayor && num3>num2 && num3>num1){
				mayor=num3;
		}
		if(num1<mayor && num1<num2 && num1<num3){
				menor=num1;
		}
		if(num2>mayor && num2<num1 && num2<num3){
				menor=num2;
		}
		if(num3<mayor && num3<num2 && num3<num1){
				menor=num3;
		}
		if(num1<mayor && num1>menor){
			medio=num1;
		}
		if(num2<mayor && num2>menor){
			medio=num2;
		}if(num3<mayor && num3>menor){
			medio=num3;
		}
		System.out.println("Los numeros ordenados son : " + menor + " " + medio + " " + mayor);
	}
} 