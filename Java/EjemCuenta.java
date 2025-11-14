//Programación orientada a objetos
// Examen: Cuenta bancaria
//By: Arturo Damian Espino Martinez

package cucea.poo.enrique.poo.examenuno;

public class EjemCuenta {
    public static void main(String[] args) {
        CuentaBan cuenta = new CuentaBan(123456,"Jose Chavez","Jardines de san blas");
        System.out.println("El numero de cuenta es: " + cuenta.numeroCuenta + " El titular es: " 
        + cuenta.getNombreTitular() + " la direccion es: " + cuenta.getDirecTitular());
        cuenta.setSaldo(0);
        System.out.println("El saldo inicial es: " + cuenta.Saldo());
        cuenta.Depositar(1500.59);
        cuenta.Retirar(1600);
        System.out.println("El saldo actual es: " + cuenta.SaldoActual());
    }
}
