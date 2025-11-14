//Programacion orientada a objetos
//Actividad 10: estructura repetitiva for 
//by: Arturo Damian Espino Martinez
import java.util.Scanner;

public class Actividad10 {
	public static void main(String [] args){
		// Variables 

		int suma = 1;
		Scanner input = new Scanner(System.in);
		System.out.print(" Cual es el numero del que quieres sacar el factorial?: ");
		int num = input.nextInt();
		for(int i = 1; i <= num; i++){
			suma *=i;		
		}
		System.out.println("el resultado es: " + suma);
	}
}
