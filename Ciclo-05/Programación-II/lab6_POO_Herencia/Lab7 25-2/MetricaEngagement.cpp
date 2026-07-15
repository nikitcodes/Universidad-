//
// Created by renat on 31/5/2026.
//

#include "MetricaEngagement.hpp"

MetricaEngagement::MetricaEngagement() {
}

MetricaEngagement::~MetricaEngagement() {
}

MetricaEngagement::MetricaEngagement(const MetricaEngagement &metrica_engagement) : MetricaEngagement() {
    *this = metrica_engagement;
}

void MetricaEngagement::operator=(const MetricaEngagement &metrica_engagement) {
    Metrica::operator=(metrica_engagement);
    clips_generados = metrica_engagement.clips_generados;
    mensajes_chat = metrica_engagement.mensajes_chat;
    usuarios_unicos_chat = metrica_engagement.usuarios_unicos_chat;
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

//ENGAGEMENT,703259,159,Clips del evento,2025-07-28,2025-12-31,
//3416,1002,61
void MetricaEngagement::leer(ifstream &input) {
    Metrica::leer(input);
    input >> mensajes_chat;
    input.get();
    input >> usuarios_unicos_chat;
    input.get();
    input >> clips_generados;
    input.get();
}

void MetricaEngagement::imprimir(ofstream &output) {
    Metrica::imprimir(output);
    output << setw(6) << mensajes_chat << setw(16) << usuarios_unicos_chat
            << setw(16) << clips_generados << setw(20) << " ";
    imprimirDescripcion(output);
}
