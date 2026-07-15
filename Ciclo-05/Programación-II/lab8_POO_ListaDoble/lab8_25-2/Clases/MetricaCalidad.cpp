//
// Created by sebas on 14/06/2026.
//

#include "MetricaCalidad.h"



MetricaCalidad::MetricaCalidad() {
    bitrate_promedio_kbps = 0;
    porcentaje_frames_perdidos = 0;
    fps_promedio = 0;
}

MetricaCalidad::MetricaCalidad( const MetricaCalidad &orig):MetricaCalidad() {
    *this = orig;
}
MetricaCalidad& MetricaCalidad::operator=( const MetricaCalidad &orig) {
    if (this != &orig) {
        Metrica::operator=(orig);
        this->set_bitrate_promedio_kbps(orig.get_bitrate_promedio_kbps());
        this->set_fps_promedio(orig.get_fps_promedio());
        this->set_porcentaje_frames_perdidos(orig.get_porcentaje_frames_perdidos());
    }
    return *this;
}



int MetricaCalidad::get_bitrate_promedio_kbps() const {
    return bitrate_promedio_kbps;
}

void MetricaCalidad::set_bitrate_promedio_kbps(const int bitrate_promedio_kbps) {
    this->bitrate_promedio_kbps = bitrate_promedio_kbps;
}

double MetricaCalidad::get_porcentaje_frames_perdidos() const {
    return porcentaje_frames_perdidos;
}

void MetricaCalidad::set_porcentaje_frames_perdidos(const double porcentaje_frames_perdidos) {
    this->porcentaje_frames_perdidos = porcentaje_frames_perdidos;
}

int MetricaCalidad::get_fps_promedio() const {
    return fps_promedio;
}

void MetricaCalidad::set_fps_promedio(const int fps_promedio) {
    this->fps_promedio = fps_promedio;
}

void MetricaCalidad::leer(ifstream &arch) {
    Metrica::leer(arch);
    arch>>bitrate_promedio_kbps;
    arch.get();
    arch>>porcentaje_frames_perdidos;
    arch.get();
    arch>>fps_promedio;
    arch.get();
}

void MetricaCalidad::imprimir(ofstream &output) {
    output<<"MQ-";
    Metrica::imprimir(output);
    output<<bitrate_promedio_kbps<<setw(8)
    <<porcentaje_frames_perdidos<<setw(8)<<
        fps_promedio<<endl;
}
int MetricaCalidad::get_orden() {
    return 1;
}




































