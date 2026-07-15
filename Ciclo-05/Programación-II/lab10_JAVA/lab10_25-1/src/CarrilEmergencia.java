public class CarrilEmergencia extends Carril{
    @Override
    public String getTipo() {
        return "Emergencia";
    }

    @Override
    public boolean velocidadPermitida(int km, double velocidad) {
        if(velocidadMaxima(km) >= velocidad) return true;
        return false;
    }

    @Override
    public double velocidadMaxima(int km) {
        return 80;
    }

    @Override
    public boolean vehiculoPermitido(String categoria) {
        if(categoria.equals("Ambulancia")) return true;
        if(categoria.equals("Grua")) return true;
        return false;
    }
}
