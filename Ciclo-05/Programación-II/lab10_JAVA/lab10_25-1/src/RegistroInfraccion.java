import java.io.FileWriter;
import java.io.IOException;

public class RegistroInfraccion {
    private String codigoInfraccion;
    private double monto;
    private double puntos;
    private Captura captura;
    private Vehiculo vehiculo;

    public String getCodigoInfraccion() {
        return codigoInfraccion;
    }

    public void setCodigoInfraccion(String codigoInfraccion) {
        this.codigoInfraccion = codigoInfraccion;
    }

    public double getMonto() {
        return monto;
    }

    public void setMonto(double monto) {
        this.monto = monto;
    }

    public double getPuntos() {
        return puntos;
    }

    public void setPuntos(double puntos) {
        this.puntos = puntos;
    }

    public Captura getCaptura() {
        return captura;
    }

    public void setCaptura(Captura captura) {
        this.captura = captura;
    }

    public Vehiculo getVehiculo() {
        return vehiculo;
    }

    public void setVehiculo(Vehiculo vehiculo) {
        this.vehiculo = vehiculo;
    }

    public void imprimir(){
        System.out.println("Código de Infracción: " + codigoInfraccion);
        System.out.println("Monto de la Multa: S/. " + monto);
        System.out.println("Puntos en Licencia: "+ puntos);
        System.out.println("------------------------------------------------------------------------------");
        System.out.println("DESTINATARIO DE LA INFRACCIÓN:");
        System.out.println("------------------------------------------------------------------------------");
        Propietario propietario = vehiculo.getPropietario();
        propietario.imprimir();
        System.out.println("------------------------------------------------------------------------------");
        System.out.println("DATOS DEL VEHÍCULO:");
        System.out.println("------------------------------------------------------------------------------");
        vehiculo.imprimir();
        System.out.println("------------------------------------------------------------------------------");
        System.out.println("DATOS DE LA CAPTURA ELECTRÓNICA:");
        System.out.println("------------------------------------------------------------------------------");
        captura.imprimir();
    }

    public void imprimirArch(FileWriter output) throws IOException {
        output.write("Código de Infracción: " + codigoInfraccion + "\n");
        output.write("Monto de la Multa: S/. " + monto+ "\n");
        output.write("Puntos en Licencia: "+ puntos+ "\n");
        output.write("------------------------------------------------------------------------------"+ "\n");
        output.write("DESTINATARIO DE LA INFRACCIÓN:");
        output.write("------------------------------------------------------------------------------"+ "\n");
        Propietario propietario = vehiculo.getPropietario();
        propietario.imprimirArch(output);
        output.write("------------------------------------------------------------------------------"+ "\n");
        output.write("DATOS DEL VEHÍCULO:");
        output.write("------------------------------------------------------------------------------"+ "\n");
        vehiculo.imprimirArch(output);
        output.write("------------------------------------------------------------------------------"+ "\n");
        output.write("DATOS DE LA CAPTURA ELECTRÓNICA:");
        output.write("------------------------------------------------------------------------------"+ "\n");
        captura.imprimirArch(output);
    }
}
