/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/Classes/Class.java to edit this template
 */
package cucea.poo.enrique.poo.actividad;

public class EjemploFigura {
    void crearFigura(Figura figura){
        System.out.println("El color de la figura es: " + figura.getColor() + " y su area es: " + figura.calcularArea());
    }
    
    public static void main(String[] args) {
        EjemploFigura e = new EjemploFigura();
        e.crearFigura(new circulo(5.0,"rojo"));
        e.crearFigura(new cuadrado(8,"azul"));
        e.crearFigura(new rectangulo(5,10,"verde"));
        e.crearFigura(new triangulo(4,6,"triangulo"));
    }
}
