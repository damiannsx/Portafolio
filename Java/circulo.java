
package cucea.poo.enrique.poo.actividad;

public class circulo extends Figura {
    private double radio;

    public circulo(double radio, String color) {
        super(color);
        this.radio = radio;
    }

    public double getRadio() {
        return radio;
    }

    public void setRadio(double radio) {
        this.radio = radio;
    }

    @Override
    public double calcularArea(){
       return Math.PI * Math.pow(radio, 2);
    }
    
    
    
}
