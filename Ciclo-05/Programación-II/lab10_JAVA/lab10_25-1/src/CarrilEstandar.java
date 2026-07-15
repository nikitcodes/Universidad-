public class CarrilEstandar extends Carril{
    @Override
    public String getTipo() {
        return "Estandar";
    }

    @Override
    public boolean velocidadPermitida(int km, double velocidad) {
        if(velocidadMaxima(km) >= velocidad) return true;
        return false;
    }

    @Override
    public double velocidadMaxima(int km) {
        if(km<=100) return 80;
        if(km<=200) return 120;
        if(km<=300) return 100;
        return -1;
    }

    @Override
    public boolean vehiculoPermitido(String categoria) {
        if(categoria.equals("Motocicleta")) return true;
        if(categoria.equals("Coupe")) return true;
        if(categoria.equals("SUV")) return true;
        if(categoria.equals("Camioneta")) return true;
        if(categoria.equals("Sedan")) return true;
        if(categoria.equals("Ambulancia")) return true;
        return false;
    }
}
