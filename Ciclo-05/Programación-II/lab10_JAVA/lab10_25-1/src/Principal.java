import java.io.FileNotFoundException;
import java.io.IOException;

public class Principal {
    public static void main(String[] args) throws IOException {
        AutoridadTransporte atu = new AutoridadTransporte("datos.txt");
        atu.cargarDatos();
        atu.procesarCapturas();
        atu.imprimirInfracciones();
        atu.imprimirInfraccionesArchivo();
    }
}
