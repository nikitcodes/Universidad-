import java.io.File;
import java.io.FileNotFoundException;
import java.util.ArrayList;
import java.util.List;
import java.util.Scanner;

public class PlataformaStreaming {
    private List<CanalStreaming>canales;
    private List<Usuario>usuarios;
    private List<Suscripcion>suscripciones;
    private Scanner archivo;

    PlataformaStreaming(String nombArch) throws FileNotFoundException {
        canales = new ArrayList<>();
        usuarios = new ArrayList<>();
        suscripciones = new ArrayList<>();
        archivo = new Scanner(new File(nombArch));
    }

    public void cargarDatos(){
        this.cargarCanales();
        this.cargarUsuarios();
        this.cargarSuscripciones();
    }


    public void imprimirReporte(){

    }

    private void cargarCanales(){
        while(archivo.hasNext()){
            CanalStreaming canal;
            canal = new CanalStreaming();

            if(!canal.leer(archivo)){
                archivo.next();
                break;
            }
            canales.add(canal);
        }
        for(CanalStreaming c: canales){
            System.out.println(c.getId() + " " + c.getNombre()
                    + " " + c.getCategoria() + " " + c.getDescripcion());
        }


    }


    private void cargarUsuarios(){
        while(archivo.hasNext()){
            Usuario usuario = new Usuario();
            if(!usuario.leer(archivo)){
                archivo.next();
                break;
            }
            usuarios.add(usuario);
        }
    }

    private void cargarSuscripciones(){

    }






}




































