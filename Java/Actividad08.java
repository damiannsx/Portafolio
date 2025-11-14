//Programacion orientada a objetos
//Actividad 08
// By: Arturo Damián Espino Martinez

public class Actividad08{
	public static void main(String arg[]){
		//Variables ****
		int edad = 17, exam = 7;
		System.out.println("tu edad es: " + edad);
		if(edad < 18){
		System.out.println("No tienes la edad necesaria para presentar el examen");
		
		}else{
		System.out.println("Puedes presentar el examen");
		}
		if(exam>=8 && edad>=18){
		System.out.println("!!!Felicidades pasaste!!! " + "calificacion : " + exam);
		}
		if(exam < 8 && edad >=18){
		System.out.println("No pasaste calificacion : " + exam);
		}
	}

}