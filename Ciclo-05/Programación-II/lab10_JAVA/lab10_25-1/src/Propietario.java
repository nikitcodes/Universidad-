import java.io.FileWriter;
import java.io.IOException;
import java.util.Scanner;

public class Propietario extends Registro{
    private int dni;
    private String nombre;
    private String apellidos;
    private String direccion;

    public int getDni() {
        return dni;
    }

    public void setDni(int dni) {
        this.dni = dni;
    }

    public String getNombre() {
        return nombre;
    }

    public void setNombre(String nombre) {
        this.nombre = nombre;
    }

    public String getApellidos() {
        return apellidos;
    }

    public void setApellidos(String apellidos) {
        this.apellidos = apellidos;
    }

    public String getDireccion() {
        return direccion;
    }

    public void setDireccion(String direccion) {
        this.direccion = direccion;
    }

    @Override
    public void cargar(Scanner archivo) {
        if(!archivo.hasNextInt()) return;
        setDni(archivo.nextInt());
        setNombre(archivo.next());
        setApellidos(archivo.next());
        setDireccion(archivo.next());
    }

    @Override
    public void imprimir() {
        System.out.println("DNI: " + dni);
        System.out.println("Nombre: "+ nombre);
        System.out.println("Apellidos: "+ apellidos);
        System.out.println("Dirección: " + direccion);
    }

    public void imprimirArch(FileWriter output) throws IOException {
        output.write("DNI: " + dni+ "\n");
        output.write("Nombre: "+ nombre+ "\n");
        output.write("Apellidos: "+ apellidos+ "\n");
        output.write("Dirección: " + direccion+ "\n");
    }
}
