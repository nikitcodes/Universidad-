public class SuscripcionBasica extends Suscripcion {

    @Override
    String getTipo() {
        return "BASICA";
    }

    @Override
    double calcularPrecio() {
        return 50.00;
    }
}
