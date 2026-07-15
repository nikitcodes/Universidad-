//
// Created by sebas on 16/04/2026.
//

#include "Funciones.h"
#define INC 5
void cargarCategorias(const char*nombArch,char***&categorias) {

    ifstream archCategorias(nombArch,ios::in);
    if (!archCategorias.is_open()) {
        cerr<<"Error! No se pudo abrir el archivo Categorias.csv";
        exit(1);
    }

    categorias = nullptr;

    char **categoria;

    int num=0,capacidad=0;


    while (true) {
        leerCategoria(archCategorias,categoria);
        if (archCategorias.eof())break;
        if (num==capacidad) incrementarPorIncremento(categorias,num,capacidad);

        categorias[num] = categoria;
        num++;
    }

}

void cargarStreamers(const char*nombArch,char***&streamers,int **&fechasPromedio,long long **&tiempoRepSeguidores) {
    ifstream archStreamers(nombArch,ios::in);
    if (!archStreamers.is_open()) {
        cerr<<"Error! No se pudo abrir el archivo Streamers.csv";
        exit(1);
    }

    streamers=nullptr;
    fechasPromedio=nullptr;
    tiempoRepSeguidores=nullptr;

    char**streamer;
    int *fechaPromedio;
    long long *tiempoRepSeguid;

    int num=0,capacidad=0;


    while (true) {
        leerStreamers(archStreamers,streamer,fechaPromedio,tiempoRepSeguid);
        if (archStreamers.eof())break;
        if (num==capacidad) {
            capacidad +=INC;
            incrementarStreamers(streamers,num,capacidad);
            incrementarFechasProme(fechasPromedio,num,capacidad);
            incrementarTiempRepSegui(tiempoRepSeguidores,num,capacidad);
        }

        streamers[num] = streamer;
        fechasPromedio[num] = fechaPromedio;
        tiempoRepSeguidores[num] = tiempoRepSeguid;
        num++;
    }

}
void incrementarTiempRepSegui(long long **&tiempoRepSeguidores,int num,int capacidad) {
    if (tiempoRepSeguidores==nullptr) {
        tiempoRepSeguidores = new long long*[capacidad+1]{};
    }else {
        long long**aux = new long long*[capacidad+1]{};
        for (int i=0;i<num;i++) {
            aux[i] = tiempoRepSeguidores[i];
        }
        delete [] tiempoRepSeguidores;
        tiempoRepSeguidores = aux;
    }
}
void incrementarFechasProme(int **&fechasPromedio,int num,int capacidad) {
    if (fechasPromedio==nullptr) {
        fechasPromedio = new int*[capacidad+1]{};
    }else {
        int**aux = new int*[capacidad+1]{};
        for (int i=0;i<num;i++) {
            aux[i] = fechasPromedio[i];
        }
        delete [] fechasPromedio;
        fechasPromedio = aux;
    }
}
void incrementarStreamers(char ***&streamers,int num,int capacidad) {
    if (streamers==nullptr) {
        streamers = new char**[capacidad+1]{};
    }else {
        char***aux = new char**[capacidad+1]{};
        for (int i=0;i<num;i++) {
            aux[i] = streamers[i];
        }
        delete [] streamers;
        streamers = aux;
    }

}
void leerStreamers(ifstream &archStreamers,char **&streamer,int *&fechaPromedio,long long *&tiempoRepSeguid) {

    char*cuenta = leerCadena(archStreamers,',');
    if (archStreamers.eof()) return;
    int dia,mes,anio;
    char c;

    archStreamers>>dia>>c>>mes>>c>>anio>>c;
    int fechaCreacion = anio*10000+mes*100+dia;
    archStreamers>>dia>>c>>mes>>c>>anio>>c;
    int fechaUltimaTransmision = anio*10000+mes*100+dia;

    int promedioEspec;
    long long tiempoReproducido,seguidores;
    archStreamers>>tiempoReproducido>>c>>promedioEspec>>c>>seguidores>>c;
    char *categoria = leerCadena(archStreamers,'\n');

    fechaPromedio = new int [3]{fechaCreacion,fechaUltimaTransmision,promedioEspec};
    tiempoRepSeguid = new long long [2]{tiempoReproducido,seguidores};
    streamer = new char*[2]{cuenta,categoria};

}


void leerCategoria(ifstream &archCategorias,char **&categoria) {

    char *codigo = leerCadena(archCategorias,',');
    if (archCategorias.eof()) return;

    char *nombre = leerCadena(archCategorias,',');
    char *descripcion = leerCadena(archCategorias,'\n');

    categoria = new char*[3];
    categoria[0] = codigo;
    categoria[1] = nombre;
    categoria[2] = descripcion;
}

char *leerCadena(ifstream &archCategorias,char delim) {
    char buffer[1024],*pt;
    archCategorias.getline(buffer,100,delim);
    if (archCategorias.eof())return nullptr;
    pt = new char[strlen(buffer)+1];
    strcpy(pt,buffer);

    return pt;
}

void incrementarPorIncremento(char ***&categorias,int num,int &capacidad) {
    capacidad +=INC;

    if (categorias==nullptr) {
        categorias = new char**[capacidad+1]{};
    }else {
        char***aux = new char**[capacidad+1]{};
        for (int i=0;i<num;i++) {
            aux[i] = categorias[i];
        }
        delete [] categorias;
        categorias = aux;

    }
}

void cargarComentarios(const char*nombArch,char ***&comentarios,char***&etiquetas) {
    ifstream archComentarios(nombArch,ios::in);
    if (!archComentarios.is_open()) {
        cerr<<"Error! No se pudo abrir el archivo Comentarios.csv";
        exit(1);
    }

    //asignacion x incremento
    comentarios = nullptr;

    int num =0,capacidad=0;
    char**comentario;


    //asignacion exacta
    etiquetas=nullptr;

    char**etiquetasComentario;

    while (true) {
        leerComentarios(archComentarios,comentario,etiquetasComentario);
        if (archComentarios.eof())break;

        if (num==capacidad) {
            capacidad+=INC;
            incrementarComentarios(comentarios,num,capacidad);
            incrementarEtiquetas(etiquetas,num,capacidad);
        }
        comentarios[num] = comentario;
        etiquetas[num] = etiquetasComentario;
        num++;
    }

}
void incrementarEtiquetas(char***&etiquetas,int num,int capacidad) {
    if (etiquetas==nullptr) {
        etiquetas = new char**[capacidad+1]{};
    }else {
        char***aux = new char**[capacidad+1]{};
        for (int i=0;i<num;i++) {
            aux[i] = etiquetas[i];
        }
        delete []etiquetas;
        etiquetas = aux;
    }
}
void incrementarComentarios(char ***&comentarios,int num,int capacidad) {
    if (comentarios==nullptr) {
        comentarios = new char**[capacidad+1]{};
    }else {
        char***aux = new char**[capacidad+1]{};
        for (int i=0;i<num;i++) {
            aux[i] = comentarios[i];
        }
        delete []comentarios;
        comentarios = aux;

    }
}
void leerComentarios(ifstream &archComentarios,char**&comentario,char**&etiquetasComentario) {

    char *cuenta = leerCadena(archComentarios,',');
    if (archComentarios.eof())return;
    char *texto = leerCadena(archComentarios,'[');
    cargarEtiquetas(archComentarios,etiquetasComentario);
    if (archComentarios.peek()!='\n') {
        char *textoParte2 = leerCadena(archComentarios,'\n');
        int tamanoTotal = strlen(texto) + strlen(textoParte2) + 1 ;
        char* textoCompleto = new char[tamanoTotal];
        strcpy(textoCompleto,texto);
        strcat(textoCompleto,textoParte2);

        delete [] texto;
        delete [] textoParte2;

        texto = textoCompleto;
    }

    comentario = new char*[2]{};
    comentario[0] = cuenta;
    comentario[1] = texto;

}

void cargarEtiquetas(ifstream &archComentarios,char **&etiquetasComentario) {
    char *buffer[10];
    int num=0;
    char *etiqueta;

    while (leerEtiqueta(archComentarios,etiqueta)) {
        buffer[num] = etiqueta;
        num++;
    }

    etiquetasComentario = new char*[num+1]{};
    for (int i=0;i<num;i++) {
        etiquetasComentario[i] = buffer[i];
    }



}
bool leerEtiqueta(ifstream &archComentarios,char *&etiqueta) {
    char buffer[20];
    int num=0;

    if (archComentarios.peek()==']') {
        archComentarios.get();
        return false;
    }

    while (true) {
        if (archComentarios.peek()==' ' || archComentarios.peek()==']')break;
        buffer[num] = archComentarios.get();
        num++;
    }
    buffer[num] ='\0';

    etiqueta = new char[strlen(buffer)+1];
    strcpy(etiqueta,buffer);

    if (archComentarios.peek()==' ')archComentarios.get();

    return true;

}




































































