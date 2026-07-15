import java.util.List;
import java.util.Scanner;

public class Usuario extends Registro{

    private int id;
    private String nombreCompleto;
    private int dni;
    private int edad;
    private String ciudad;
    private String fechaNacimiento;
    private String telefono;
    private String email;
    private String ocupacion;
    private List<Suscripcion> suscripciones;



    public double calcularCosto(){
        return 0;
    }



    public int getId() {
        return id;
    }

    public void setId(int id) {
        this.id = id;
    }

    public String getNombreCompleto() {
        return nombreCompleto;
    }

    public void setNombreCompleto(String nombreCompleto) {
        this.nombreCompleto = nombreCompleto;
    }

    public int getDni() {
        return dni;
    }

    public void setDni(int dni) {
        this.dni = dni;
    }

    public int getEdad() {
        return edad;
    }

    public void setEdad(int edad) {
        this.edad = edad;
    }

    public String getCiudad() {
        return ciudad;
    }

    public void setCiudad(String ciudad) {
        this.ciudad = ciudad;
    }

    public String getFechaNacimiento() {
        return fechaNacimiento;
    }

    public void setFechaNacimiento(String fechaNacimiento) {
        this.fechaNacimiento = fechaNacimiento;
    }

    public String getTelefono() {
        return telefono;
    }

    public void setTelefono(String telefono) {
        this.telefono = telefono;
    }

    public String getEmail() {
        return email;
    }

    public void setEmail(String email) {
        this.email = email;
    }

    public String getOcupacion() {
        return ocupacion;
    }

    public void setOcupacion(String ocupacion) {
        this.ocupacion = ocupacion;
    }

    @Override
    boolean leer(Scanner archivo){
        if(!archivo.hasNextInt()) return false;
        setId(archivo.nextInt());
        setNombreCompleto(archivo.next());
        setDni(archivo.nextInt());
        setEdad(archivo.nextInt());
        setCiudad(archivo.next());
        setFechaNacimiento(archivo.next());
        setTelefono(archivo.next());
        setEmail(archivo.next());
        setOcupacion(archivo.next());

        return true;
    }


    @Override
    void imprimir(){

    }
}
