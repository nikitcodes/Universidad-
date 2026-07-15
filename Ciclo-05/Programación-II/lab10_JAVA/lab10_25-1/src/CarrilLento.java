public class CarrilLento extends Carril{
    @Override
    public String getTipo() {
        return "Lento";
    }

    @Override
    public double velocidadMaxima(int km) {
        return 60;
    }

    @Override
    public boolean velocidadPermitida(int km, double velocidad) {
        if(velocidadMaxima(km) >= velocidad) return true;
        return false;
    }

    @Override
    public boolean vehiculoPermitido(String categoria) {
        if(categoria.equals("Camion")) return true;
        if(categoria.equals("Tractor")) return true;
        if(categoria.equals("Trailer")) return true;
        return false;
    }
}
