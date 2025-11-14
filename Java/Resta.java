/*
Programacion orientada a objetos
Tema: Actividad 12/ herencia
By: ADEM
*/
package cucea.poo.damian.poo.herenciasuma;

public class Resta extends operacion {
    public void operar(){
        resultado = valor1 - valor2;
    }
    public void mostrarResultado(){
        System.out.println("El resultado de la RESTA es: " + resultado);
    }
}
