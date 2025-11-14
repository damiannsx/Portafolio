/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/Classes/Class.java to edit this template
 */
package cucea.poo.enrique.poo.actividad;

public class rectangulo extends Figura {
    private double largo;
    private double ancho;

    public rectangulo(double largo, double ancho, String color) {
        super(color);
        this.largo = largo;
        this.ancho = ancho;
    }

    public double getLargo() {
        return largo;
    }

    public void setLargo(double largo) {
        this.largo = largo;
    }

    public double getAncho() {
        return ancho;
    }

    public void setAncho(double ancho) {
        this.ancho = ancho;
    }
    
    @Override
    public double calcularArea(){
        return(largo * ancho);
        
    }
}
