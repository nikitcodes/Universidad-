//
// Created by sebas on 14/06/2026.
//

#include "MetricaEngagement.h"
MetricaEngagement::MetricaEngagement() {
    mensajes_chat = 0;
    usuarios_unicos_chat = 0;
    clips_generados = 0;
}

MetricaEngagement::MetricaEngagement(const MetricaEngagement &orig):MetricaEngagement() {
        *this = orig;
}
MetricaEngagement& MetricaEngagement::operator=(const MetricaEngagement &orig) {
    if (this!=&orig) {
        Metrica::operator=(orig);
        this->set_mensajes_chat(orig.get_mensajes_chat());
        this->set_usuarios_unicos_chat(orig.get_usuarios_unicos_chat());
        this->set_clips_generados(orig.get_clips_generados());
    }
    return *this;
}


int MetricaEngagement::get_mensajes_chat() const {
    return mensajes_chat;
}

void MetricaEngagement::set_mensajes_chat(const int mensajes_chat) {
    this->mensajes_chat = mensajes_chat;
}

int MetricaEngagement::get_usuarios_unicos_chat() const {
    return usuarios_unicos_chat;
}

void MetricaEngagement::set_usuarios_unicos_chat(const int usuarios_unicos_chat) {
    this->usuarios_unicos_chat = usuarios_unicos_chat;
}

int MetricaEngagement::get_clips_generados() const {
    return clips_generados;
}

void MetricaEngagement::set_clips_generados(const int clips_generados) {
    this->clips_generados = clips_generados;
}


void MetricaEngagement::leer(ifstream &arch) {
    Metrica::leer(arch);
    arch>>mensajes_chat;
    arch.get();
    arch>>usuarios_unicos_chat;
    arch.get();
    arch>>clips_generados;
    arch.get();
}

int MetricaEngagement::get_orden() {
    return 2;
}

void MetricaEngagement::imprimir(ofstream &output) {
    output<<"ME-";
    Metrica::imprimir(output);
    output<<mensajes_chat<<setw(10)<<usuarios_unicos_chat
    <<setw(10)<<clips_generados<<endl;
}




















