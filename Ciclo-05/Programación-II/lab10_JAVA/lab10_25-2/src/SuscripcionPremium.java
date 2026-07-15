public class SuscripcionPremium extends Suscripcion{
    @Override
    String getTipo() {
        return "";
    }

    @Override
    double calcularPrecio() {
        return 0;
    }
}
