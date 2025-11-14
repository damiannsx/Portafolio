/*
Programacion orientada a objetos
Tema: Actividad 12/ herencia
By: ADEM
*/
package cucea.poo.damian.poo.herenciasuma;
import java.util.Scanner;

public class Suma extends operacion {
    public void operar(){
        resultado = valor1 + valor2;
    }
    public void mostrarResultado(){
        System.out.println("El resultado de la SUMA es: " + resultado);
    }
}
