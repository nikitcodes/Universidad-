public class CarrilRapido extends Carril{
    @Override
    public String getTipo() {
        return "Rapido";
    }

    @Override
    public double velocidadMaxima(int km) {
        if(km<=100) return 120;
        if(km<=200) return 160;
        if(km<=300) return 140;
        return -1;
    }

    public double velocidadMinima(int km){
        if(km<=100) return 80;
        if(km<=200) return 100;
        if(km<=300) return 90;
        return -1;
    }

    @Override
    public boolean velocidadPermitida(int km, double velocidad) {
        if(velocidad<= velocidadMaxima(km) && velocidad>=velocidadMinima(km)) return true;
        return false;
    }

    @Override
    public boolean vehiculoPermitido(String categoria) {
        if(categoria.equals("Coupe")) return true;
        if(categoria.equals("SUV")) return true;
        if(categoria.equals("Camioneta")) return true;
        if(categoria.equals("Sedan")) return true;
        return false;
    }
}
