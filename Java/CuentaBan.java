//Programación orientada a objetos
// Examen: Cuenta bancaria
//By: Arturo Damian Espino Martinez

package cucea.poo.enrique.poo.examenuno;

public class CuentaBan {
    private double saldo;
    int numeroCuenta;
    private String nombreTitular;
    private String direcTitular;
    double deposito;
    double retiro;
    double saldoNeto;

    public CuentaBan(int numeroCuenta, String nombreTitular, String direcTitular) {
        this.numeroCuenta = numeroCuenta;
        this.nombreTitular = nombreTitular;
        this.direcTitular = direcTitular;
    }

    public double getSaldo() {
        return saldo;
    }

    public void setSaldo(double saldo) {
        this.saldo = saldo;
    }
    
    public String getDirecTitular() {
        return direcTitular;
    }

    public void setDirecTitular(String direcTitular) {
        this.direcTitular = direcTitular;
    }

    public String getNombreTitular() {
        return nombreTitular;
    }

    public void setNombreTitular(String nombreTitular) {
        this.nombreTitular = nombreTitular;
    }
    public double Saldo(){
        return saldo;
    }
    public void Depositar(double deposito){
        this.deposito = deposito;
        System.out.println("Cantidad depositada " + deposito); 
    }
    
    public void Retirar(double retiro){
        if(retiro < deposito){
            this.retiro = retiro;
            System.out.println("El retiro fue de: " + retiro);
        }else{
            System.out.println("El retiro fue de: " + retiro +  " sobrepasa el saldo actual");
        }
    }
     public double SaldoActual(){
        saldoNeto = (this.saldo + this.deposito) - this.retiro;
        return saldoNeto;
    }
}
