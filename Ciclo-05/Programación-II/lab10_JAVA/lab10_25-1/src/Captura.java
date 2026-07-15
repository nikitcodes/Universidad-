import java.io.FileWriter;
import java.io.IOException;
import java.util.Scanner;

public class Captura extends Registro{
    private String placa;
    private double velocidad;
    private Carril carril;
    private double latitud;
    private double longitud;
    private String region;
    private String provincia;
    private int km;
    private String fecha;
    private String hora;
    private String codigoCamara;

    public String getPlaca() {
        return placa;
    }

    public void setPlaca(String placa) {
        this.placa = placa;
    }

    public double getVelocidad() {
        return velocidad;
    }

    public void setVelocidad(double velocidad) {
        this.velocidad = velocidad;
    }

    public Carril getCarril() {
        return carril;
    }

    public Carril getCarril(int nro_carril){
        switch (nro_carril){
            case 1: return new CarrilEmergencia();
            case 2: return new CarrilLento();
            case 3: return new CarrilEstandar();
            case 4: return new CarrilEstandar();
            default: return new CarrilRapido();
        }
    }

    public void setCarril(Carril carril) {
        this.carril = carril;
    }

    public double getLatitud() {
        return latitud;
    }

    public void setLatitud(double latitud) {
        this.latitud = latitud;
    }

    public double getLongitud() {
        return longitud;
    }

    public void setLongitud(double longitud) {
        this.longitud = longitud;
    }

    public String getRegion() {
        return region;
    }

    public void setRegion(String region) {
        this.region = region;
    }

    public String getProvincia() {
        return provincia;
    }

    public void setProvincia(String provincia) {
        this.provincia = provincia;
    }

    public int getKm() {
        return km;
    }

    public void setKm(int km) {
        this.km = km;
    }

    public String getFecha() {
        return fecha;
    }

    public void setFecha(String fecha) {
        this.fecha = fecha;
    }

    public String getHora() {
        return hora;
    }

    public void setHora(String hora) {
        this.hora = hora;
    }

    public String getCodigoCamara() {
        return codigoCamara;
    }

    public void setCodigoCamara(String codigoCamara) {
        this.codigoCamara = codigoCamara;
    }

    @Override
    public void cargar(Scanner archivo) {
        setPlaca(archivo.next());
        setVelocidad(archivo.nextDouble());
        int nro_carril;
        nro_carril = archivo.nextInt();
        carril = getCarril(nro_carril);
        setLatitud(archivo.nextDouble());
        setLongitud(archivo.nextDouble());
        setRegion(archivo.next());
        setProvincia(archivo.next());
        setKm(archivo.nextInt());
        setFecha(archivo.next());
        setHora(archivo.next());
        setCodigoCamara(archivo.next());
    }

    @Override
    public void imprimir() {
        System.out.println("Placa: " + placa);
        System.out.println("Velocidad: " + velocidad + " km/h");
        System.out.println("Carril: " + carril.getTipo());
        System.out.println("Ubicación: Lat " + latitud + ", Lon " + longitud);
        System.out.println("Región: " + region);
        System.out.println("Provincia: " + provincia);
        System.out.println("Kilómetro: " + km);
        System.out.println("Fecha: " + fecha);
        System.out.println("Hora: " + hora);
        System.out.println("Código de la cámara: " + codigoCamara);
    }

    public void imprimirArch(FileWriter output) throws IOException {
        output.write("Placa: " + placa+ "\n");
        output.write("Velocidad: " + velocidad + " km/h"+ "\n");
        output.write("Carril: " + carril.getTipo()+ "\n");
        output.write("Ubicación: Lat " + latitud + ", Lon " + longitud+ "\n");
        output.write("Región: " + region+ "\n");
        output.write("Provincia: " + provincia+ "\n");
        output.write("Kilómetro: " + km+ "\n");
        output.write("Fecha: " + fecha+ "\n");
        output.write("Hora: " + hora+ "\n");
        output.write("Código de la cámara: " + codigoCamara+ "\n");
    }
}
