
//Programación orientada a objetos
// Actividad13: Encapsulamiento
//By: Arturo Damian Espino Martinez

package com.damian.poo.cucea;

class Persona{
    private String nombre;
    private int edad;
    private String direccion;

    public String getNombre() {
        return nombre;
    }

    public void setNombre(String nombre) {
        this.nombre = nombre;
    }

    public int getEdad() {
        return edad;
    }

    public void setEdad(int edad) {
        if(edad > 0 && edad <= 120){
            this.edad = edad;
        }else {
            System.out.println("Edad no válida!");
        }
        
    }

    public String getDireccion() {
        return direccion;
    }

    public void setDireccion(String direccion) {
        this.direccion = direccion;
    }
    
    public Persona(){
        
    }
    
    
    
}

public class Actividad13 {
    public static void main(String[] args) {
        Persona humano = new Persona();
        humano.setNombre("Juan Carlos");
        humano.setEdad(22);
        humano.setDireccion("javier mina");
        
        System.out.println("Nombre: " + humano.getNombre());
        System.out.println("Edad :" + humano.getEdad());
        System.out.println("Dirección: " + humano.getDireccion());
        
        Persona humano2 = new Persona();
        humano2.setNombre("Roberto Gomez");
        humano2.setEdad(21);
        humano2.setDireccion("Joaquin mucel");
        System.out.println(" ");
        System.out.println("Nombre: " + humano2.getNombre());
        System.out.println("Edad :" + humano2.getEdad());
        System.out.println("Dirección: " + humano2.getDireccion());
        
    }
}
