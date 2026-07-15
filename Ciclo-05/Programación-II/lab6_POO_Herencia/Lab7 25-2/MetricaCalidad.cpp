//
// Created by renat on 31/5/2026.
//

#include "MetricaCalidad.hpp"

MetricaCalidad::MetricaCalidad() {

}

MetricaCalidad::~MetricaCalidad() {

}

MetricaCalidad::MetricaCalidad(const MetricaCalidad &metrica_calidad) :MetricaCalidad(){
    *this = metrica_calidad;
}

void MetricaCalidad::operator=(const MetricaCalidad &metrica_calidad) {
    Metrica::operator=(metrica_calidad);
    bitrate_promedio_kbps = metrica_calidad.bitrate_promedio_kbps;
    fps_promedio = metrica_calidad.fps_promedio;
    porcentaje_frames_perdidos = metrica_calidad.porcentaje_frames_perdidos;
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
//QUALITY,263905,3059,FPS sólidos,2025-07-08,2025-10-31,
//4752,0.156,75
void MetricaCalidad::leer(ifstream &input) {
    Metrica::leer(input);
    input>>bitrate_promedio_kbps;
    input.get();
    input>>porcentaje_frames_perdidos;
    input.get();
    input>>fps_promedio;
    input.get();
}

void MetricaCalidad::imprimir(ofstream &output) {
    Metrica::imprimir(output);
    output<<setw(7)<<bitrate_promedio_kbps<<setw(18)<<porcentaje_frames_perdidos
    <<setw(18)<<fps_promedio<<setw(20)<<" ";
    imprimirDescripcion(output);
}
