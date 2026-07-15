
#include "Funciones.h"


void cargarStreamers(void *&streamers) {
    ifstream archStreamers("ArchivosDeDatos/streamers.csv",ios::in);
    if (!archStreamers.is_open()) {
        cerr<<"No se pudo abrir el archivo de streamers."<<endl;
        exit(1);
    }

    void **buffer = new void*[1000];
    int num=0;
    while (leerStreamers(archStreamers,buffer[num])) {
        num++;
    }
    void**vv = new void*[num+1]{};
    for (int i=0;i<num;i++) {
        vv[i]=buffer[i];
    }
    delete [] buffer;
    streamers = vv;

}
bool leerStreamers(ifstream &archStreamers,void *&unStreamer) {
    char*cuenta,*categoria,c;
    long long seguidores,tiempoTot,promEspec;

    void**infoStreamer = new void*[4];
    cuenta = leerCadena(archStreamers,',');
    if (archStreamers.eof()) return false;
    archStreamers>>tiempoTot>>c>>promEspec>>c>>seguidores>>c;
    categoria = leerCadena(archStreamers,'\n');

    infoStreamer[0] = cuenta;
    infoStreamer[1] = new long long(seguidores);
    infoStreamer[2] = categoria;
    infoStreamer[3] = nullptr;

    unStreamer = infoStreamer;


    return true;
}
char *leerCadena(ifstream &archStreamers,char delim) {
    char cadena[400],*pt;
    archStreamers.getline(cadena,400,delim);
    if (archStreamers.eof()) return nullptr;
    pt = new char[strlen(cadena)+1];
    strcpy(pt,cadena);
    return pt;

}
void probarStreamers(const char*nombArch,void *streamers) {
    ofstream archRepor(nombArch,ios::out);
    if (!archRepor.is_open()) {
        cerr<<"No se pudo abrir el archivo de reporte de streamers."<<endl;
        exit(1);
    }

    void**arrStreamers = (void**)streamers;


    archRepor << left << setw(20) << "CUENTA"
              << setw(15) << "SEGUIDORES"
              << "CATEGORIA" << endl;
    archRepor << setfill('=') << setw(60) << "=" << setfill(' ') << endl;

    for (int i=0;arrStreamers[i]!=nullptr;i++) {
        void**infoStreamer = (void**)arrStreamers[i];

        char*cuenta = (char*)infoStreamer[0];
        long long seguidores = *(long long*)infoStreamer[1];
        char*categoria = (char*)infoStreamer[2];

        archRepor << left << setw(20) << cuenta
                  << right << setw(12) << seguidores << "   " // Espaciado manual para corregir el right
                  << left << "  " << categoria << endl;

    }

}
void cargarComentarios(void *&comentarios) {
    ifstream archComentarios("ArchivosDeDatos/comentarios.csv",ios::in);
    if (!archComentarios.is_open()) {
        cerr<<"No se pudo abrir el archivo de comentarios."<<endl;
        exit(1);
    }

    void **buffer = new void*[1000];
    int num=0;
    while (leerComentarios(archComentarios,buffer[num])) {
        num++;
    }
    void**vv = new void*[num+1]{};
    for (int i=0;i<num;i++) {
        vv[i]=buffer[i];
    }
    comentarios =vv;
    delete [] buffer;
}

bool leerComentarios(ifstream &archComentarios,void *&unComentario) {
    char* codigo,*emisor,*receptor,*texto;

    codigo = leerCadena(archComentarios,',');
    if (archComentarios.eof()) return false;
    //leerTexto(archComentarios,texto,emisor,receptor);
    texto = leerCadena(archComentarios,'[');
    emisor = leerCadena(archComentarios,' ');
    receptor = leerCadena(archComentarios,']');
    archComentarios.get();

    void**vv = new void*[4]{};
    vv[0] = codigo;
    vv[1] = emisor;
    vv[2] = receptor;
    vv[3] = texto;

    unComentario = vv;

    return true;
}

void probarComentarios(const char*nombArch,void *comentarios) {

    ofstream archRepor(nombArch,ios::out);
    if (!archRepor.is_open()) {
        cerr<<"No se pudo abrir el archivo de reporte de comentarios."<<endl;
        exit(1);
    }

    void**arrComentarios = (void**)comentarios;


    archRepor << left << setw(10) << "CODIGO"
              << setw(15) << "EMISOR"
              << setw(15) << "RECEPTOR"
              << "COMENTARIO" << endl;
    archRepor << setfill('-') << setw(80) << "-" << setfill(' ') << endl;


    for (int i=0;arrComentarios[i]!=nullptr;i++) {
        void**infoComentario = (void**)arrComentarios[i];

        char*codigo = (char*)infoComentario[0];
        char* emisor = (char*)infoComentario[1];
        char* receptor = (char*)infoComentario[2];
        char* texto = (char*)infoComentario[3];

        archRepor << left << setw(10) << codigo
                          << setw(15) << emisor
                          << setw(15) << receptor
                          << texto << endl;
    }

}
void actualizarComentarios(void *&streamers,void *&comentarios) {

    void**arrStreames = (void**)streamers;
    for (int i=0;arrStreames[i]!=nullptr;i++) {
        void**infoStreamers = (void**)arrStreames[i];
        char*cuenta = (char*)infoStreamers[0];
        int numComentarios = contarComentarios(cuenta,comentarios);

        if(numComentarios>0) {
            void**listaComentarios = new void*[numComentarios + 1]{};
            llenarLista(cuenta,comentarios,listaComentarios);
            infoStreamers[3] = listaComentarios; // Agregar la lista de comentarios al streamer
        }

    }
}
void llenarLista(char* cuenta,void *&comentarios,void **&listaComentarios) {

    void**arrComentarios = (void**)comentarios;
    int k=0;
    for (int i=0;arrComentarios[i]!=nullptr;i++) {
        void**infoComentario = (void**)arrComentarios[i];
        char* emisor = (char*)infoComentario[1];
        if (strcmp(emisor,cuenta)==0) {

            void**parDatos = new void*[2]{};
            parDatos[0] = infoComentario[2]; //receptor
            parDatos[1] = infoComentario[3]; //texto

            listaComentarios[k] = parDatos;
            k++;

        }
    }
}


int contarComentarios(char *cuenta,void *comentarios) {
    int cont=0;
    void**arrComentarios = (void**)comentarios;
    for (int i=0;arrComentarios[i]!=nullptr;i++) {
        void**infoComentario = (void**)arrComentarios[i];
        char *emisor =(char*)infoComentario[1];
        if (strcmp(cuenta,emisor)==0) {
            cont++;
        }
    }
    return cont;
}


void imprimestreamersFinal(void *streamers) {
    ofstream archRepor("ArchivosDeReporte/Reporte.txt", ios::out);
    if (!archRepor.is_open()) exit(1);

    archRepor << fixed << setprecision(2);

    void **arrStreamers = (void**)streamers;
    for (int i = 0; arrStreamers[i] != nullptr; i++) {
        void **infoStr = (void**)arrStreamers[i];
        char *cuenta = (char*)infoStr[0];
        long long seguidores = *(long long*)infoStr[1];

        archRepor << setfill('-') << setw(80) << "-" << endl;
        archRepor << setfill(' ');

        archRepor << "| " << left << setw(15) << "CUENTA"
                  << ": " << setw(58) << cuenta << " |" << endl;

        archRepor << "| " << left << setw(15) << "SEGUIDORES"
                  << ": " << setw(58) << seguidores << " |" << endl;

        archRepor << "| " << setfill('-') << setw(75) << "-" << " |" << endl;
        archRepor << "| " << setfill(' ') << left << setw(77) << "COMENTARIOS EMITIDOS:" << "|" << endl;

        if (infoStr[3] != nullptr) {

            archRepor << "|    " << left << setw(20) << "RECEPTOR"
                      << setw(51) << "TEXTO" << " |" << endl;

            imprimirComentariosStreamer(archRepor, infoStr[3]);
        } else {
            archRepor << "|    " << left << setw(72) << "No registro comentarios emitidos." << " |" << endl;
        }


        archRepor << setfill('-') << setw(80) << "-" << endl << endl;
    }
}




void imprimirComentariosStreamer(ofstream &arch, void *listaCom) {
    void **arrCom = (void**)listaCom;

    for (int i = 0; arrCom[i] != nullptr; i++) {
        void **parDatos = (void**)arrCom[i];
        char *receptor = (char*)parDatos[0];
        char *texto = (char*)parDatos[1];

        arch << "|    " << left << setw(20) << receptor
             << left << setw(51) << texto << " |" << endl;
    }
}















































































