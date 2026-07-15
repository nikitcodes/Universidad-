import java.io.FileWriter;
import java.io.IOException;
import java.util.Scanner;

public class Vehiculo extends Registro {

    private String placa;
    private String marca;
    private String modelo;
    private int anhoFab;
    private String categoria;
    Propietario propietario;

    public String getPlaca() {
        return placa;
    }

    public void setPlaca(String placa) {
        this.placa = placa;
    }

    public String getMarca() {
        return marca;
    }

    public void setMarca(String marca) {
        this.marca = marca;
    }

    public String getModelo() {
        return modelo;
    }

    public void setModelo(String modelo) {
        this.modelo = modelo;
    }

    public int getAnhoFab() {
        return anhoFab;
    }

    public void setAnhoFab(int anhoFab) {
        this.anhoFab = anhoFab;
    }

    public String getCategoria() {
        return categoria;
    }

    public void setCategoria(String categoria) {
        this.categoria = categoria;
    }

    public Propietario getPropietario() {
        return propietario;
    }

    public void setPropietario(Propietario propietario) {
        this.propietario = propietario;
    }

    @Override
    public void cargar(Scanner archivo) {
        setMarca(archivo.next());
        setModelo(archivo.next());
        setAnhoFab(archivo.nextInt());
        setCategoria(archivo.next());
    }

    @Override
    public void imprimir() {
        System.out.println("Placa: " + placa);
        System.out.println("Marca: " + marca);
        System.out.println("Modelo: " + modelo);
        System.out.println("Año de fabricación: " + anhoFab);
        System.out.println("Categoria: " + categoria);
    }
    public void imprimirArch(FileWriter output) throws IOException {
        output.write("Placa: " + placa+ "\n");
        output.write("Marca: " + marca+ "\n");
        output.write("Modelo: " + modelo+ "\n");
        output.write("Año de fabricación: " + anhoFab+ "\n");
        output.write("Categoria: " + categoria+ "\n");
    }
}
