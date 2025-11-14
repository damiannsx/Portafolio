/*
Programacion orientada a objetos
Tema: Actividad 12/ herencia
By: ADEM
*/
package cucea.poo.damian.poo.herenciasuma;

public class EjemploSuma {
    
    public static void main(String[] args) {
        Suma a = new Suma();
        Resta b = new Resta();
        System.out.println("Mostrar Suma: ");
        a.operacion();
        a.operacion2();
        a.operar();
        a.mostrarResultado();
        System.out.println("Mostrar Resta: ");
        b.operacion();
        b.operacion2();
        b.operar();
        b.mostrarResultado();
        
    }
    
}
