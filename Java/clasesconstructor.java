/*
Programacion orientada a objetos
Tema: Clases/ Constructor
By: ADEM
*/
package cucea.poo.damian.poo.herencia;

import java.util.Scanner;



public class clasesconstructor{
     String nombre;
     int edad;
    
 
    public clasesconstructor(String nombre, int edad){
        this.nombre = nombre;
        this.edad = edad;
    }
    public void mayorEdad(){
            if(edad >= 18){
                System.out.println("Tu nombre es " + nombre + " Y tu edad es " + edad + " y eres MAYOR de edad");
            }else{
                System.out.println("Tu nombre es " + nombre + " Y tu edad es " + edad + " y eres MENOR de edad");
            }
        }

    public static void main(String [] args){
        Scanner output = new Scanner(System.in);
        System.out.print( "Introduce tu nombre: ");
        String nombre = output.nextLine();
        
        System.out.print( "Introduce tu edad: ");
        int edad = output.nextInt();
        
        clasesconstructor people1 = new clasesconstructor(nombre, edad);
        people1.mayorEdad();
    }
}
