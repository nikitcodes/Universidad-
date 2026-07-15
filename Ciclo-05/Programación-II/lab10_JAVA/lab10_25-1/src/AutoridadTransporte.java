import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileWriter;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;
import java.util.Scanner;

public class AutoridadTransporte {
    private List<Propietario> propietarios;
    private List<Vehiculo> vehiculos;
    private List<Captura> capturas;
    private List<RegistroInfraccion> regInfracciones;
    private Scanner archivo;

    AutoridadTransporte(String nomArch) throws FileNotFoundException {
        propietarios = new ArrayList<>();
        vehiculos = new ArrayList<>();
        capturas = new ArrayList<>();
        regInfracciones = new ArrayList<>();

        archivo = new Scanner(new File(nomArch));
    }
    public void cargarDatos(){
        cargarPropietarios();
        cargarVehiculos();
        cargarCapturas();
    }
    public void procesarCapturas(){
        for(Captura c:capturas){
            int km = c.getKm();
            Carril carril = c.getCarril();
            double velocidad = c.getVelocidad();
            String placa = c.getPlaca();
            Vehiculo vehiculo;
            vehiculo = buscarVehiculo(placa);
            String categoria = vehiculo.getCategoria();

            if(!carril.vehiculoPermitido(categoria)){
                crear_infraccion("G29",428,50,c, vehiculo);
            }
            if(!carril.velocidadPermitida(km, velocidad)){
                crear_infraccion("M20",963,50,c,vehiculo);
            }
        }
    }
    public void imprimirInfracciones(){
        System.out.println("===============================================================================");
        System.out.println("                  REGISTRO DE INFRACCIÓN DE TRÁNSITO");
        System.out.println("===============================================================================");
        for(RegistroInfraccion inf: regInfracciones){
            inf.imprimir();
            System.out.println("===============================================================================");
        }
    }

    public void imprimirInfraccionesArchivo() throws IOException {
        File file = new File("ReporteDeInfracciones.txt");
        if(!file.exists()) file.createNewFile();
        FileWriter output = new FileWriter(file);

        output.write("===============================================================================\n");
        output.write("                  REGISTRO DE INFRACCIÓN DE TRÁNSITO\n");
        output.write("===============================================================================\n");
        for(RegistroInfraccion inf: regInfracciones){
            inf.imprimirArch(output);
            output.write("===============================================================================\n");
        }
    }

    private void cargarPropietarios(){
        while (true){
            if(!archivo.hasNextInt()){
                archivo.next();
                break;
            }
            Propietario propietario;
            propietario = new Propietario();
            propietario.cargar(archivo);
            propietarios.add(propietario);
        }
    }
    private void cargarVehiculos(){
        int dni;
        while(true){
            String placa;
            placa = archivo.next();
            if(placa.equals("FIN")){
                break;
            }
            Vehiculo vehiculo;
            vehiculo = new Vehiculo();
            vehiculo.setPlaca(placa);
            vehiculo.cargar(archivo);
            dni = archivo.nextInt();
            Propietario propietario;
            propietario = buscarPropietario(dni);
            vehiculo.setPropietario(propietario);
            vehiculos.add(vehiculo);
        }

    }
    private void cargarCapturas(){
        while(archivo.hasNext()){
            Captura captura;
            captura = new Captura();
            captura.cargar(archivo);
            capturas.add(captura);
        }
    }

    private Propietario buscarPropietario(int dni){
        for(Propietario p:propietarios){
            if(p.getDni()==dni) return p;
        }
        return null;
    }

    private Vehiculo buscarVehiculo(String placa){
        for(Vehiculo v:vehiculos){
            if(placa.equals(v.getPlaca())) return v;
        }
        return null;
    }

    private void crear_infraccion(String codigo, double monto, double puntos, Captura captura, Vehiculo vehiculo){
        RegistroInfraccion infraccion = new RegistroInfraccion();
        infraccion.setCodigoInfraccion(codigo);
        infraccion.setMonto(monto);
        infraccion.setPuntos(puntos);
        infraccion.setCaptura(captura);
        infraccion.setVehiculo(vehiculo);

        regInfracciones.add(infraccion);
    }

}
