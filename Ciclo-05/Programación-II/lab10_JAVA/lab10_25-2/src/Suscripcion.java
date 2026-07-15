import java.util.Scanner;

public abstract class Suscripcion extends Registro{

    private int idUsuario;
    private int idCanal;
    Usuario usuario;
    CanalStreaming canal;

    public int getIdUsuario() {
        return idUsuario;
    }

    public void setIdUsuario(int idUsuario) {
        this.idUsuario = idUsuario;
    }

    public int getIdCanal() {
        return idCanal;
    }

    public void setIdCanal(int idCanal) {
        this.idCanal = idCanal;
    }


    @Override
    boolean leer(Scanner archivo){
        return false;
    }

    @Override
    void imprimir() {

    }


    abstract String getTipo();
    abstract double calcularPrecio();









}
