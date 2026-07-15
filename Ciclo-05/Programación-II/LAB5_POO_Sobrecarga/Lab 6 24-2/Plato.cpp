//
// Created by renat on 14/5/2026.
//

#include "Plato.hpp"

Plato::Plato() {
    nombre = nullptr;
    categoria = nullptr;
    codigo = nullptr;
    atendidos = 0;
    noAtendidos = 0;
    totalEsperado = 0.0;
    totalBruto = 0.0;
    totalNeto = 0.0;
    descuento = 0.0;
    preparados = 0;
}

Plato::Plato(const Plato &plato) {
    nombre = nullptr;
    categoria = nullptr;
    codigo = nullptr;
    *this = plato;
}

void Plato::operator=(const Plato &plato) {
    char *nombre = new char[50]{}, *categoria = new char[50]{},
    *codigo = new char[50]{};
    plato.get_nombre(nombre);
    plato.get_categoria(categoria);
    plato.get_codigo(codigo);

    set_nombre(nombre);
    set_categoria(categoria);
    set_codigo(codigo);
    atendidos = plato.get_atendidos();
    noAtendidos = plato.get_no_atendidos();
    totalEsperado = plato.get_total_esperado();
    totalBruto = plato.get_total_bruto();
    totalNeto = plato.get_total_neto();
    descuento = plato.get_descuento();
    preparados = plato.get_preparados();
    precio = plato.get_precio();
}

Plato::~Plato() {
    if (nombre !=nullptr) delete[] this->nombre;
    if (categoria !=nullptr) delete[] categoria;
    if (codigo !=nullptr) delete[] codigo;
}


double Plato::get_precio() const {
    return precio;
}

void Plato::set_precio(const double precio) {
    this->precio = precio;
}

int Plato::get_preparados() const {
    return preparados;
}

void Plato::set_preparados(const int preparados) {
    this->preparados = preparados;
}

double Plato::get_descuento() const {
    return descuento;
}

void Plato::set_descuento(const double descuento) {
    this->descuento = descuento;
}

int Plato::get_atendidos() const {
    return atendidos;
}

void Plato::set_atendidos(const int atendidos) {
    this->atendidos = atendidos;
}

int Plato::get_no_atendidos() const {
    return noAtendidos;
}

void Plato::set_no_atendidos(const int no_atendidos) {
    noAtendidos = no_atendidos;
}

double Plato::get_total_esperado() const {
    return totalEsperado;
}

void Plato::set_total_esperado(const double total_esperado) {
    totalEsperado = total_esperado;
}

double Plato::get_total_bruto() const {
    return totalBruto;
}

void Plato::set_total_bruto(const double total_bruto) {
    totalBruto = total_bruto;
}

double Plato::get_total_neto() const {
    return totalNeto;
}

void Plato::set_total_neto(const double total_neto) {
    totalNeto = total_neto;
}

void Plato::get_categoria(char *categoria) const {
    if (this->categoria == nullptr) categoria[0] = '\0';
    else strcpy(categoria, this->categoria);
}

void Plato::set_categoria(char *categoria) {
    if (this->categoria !=nullptr) delete[] this->categoria;
    this->categoria = new char[strlen(categoria) + 1]{};
    strcpy(this->categoria, categoria);
}

void Plato::get_codigo(char *codigo) const {
    if (this->codigo == nullptr) codigo[0] = '\0';
    else strcpy(codigo, this->codigo);
}

void Plato::set_codigo(char *codigo) {
    if (this->codigo !=nullptr) delete[] this->codigo;
    this->codigo = new char[strlen(codigo) + 1]{};
    strcpy(this->codigo, codigo);
}

void Plato::get_nombre(char *nombre) const {
    if (this->nombre == nullptr) nombre[0] = '\0';
    else strcpy(nombre, this->nombre);
}

void Plato::set_nombre(char *nombre) {
    if (this->nombre !=nullptr) delete[] this->nombre;
    this->nombre = new char[strlen(nombre) + 1]{};
    strcpy(this->nombre, nombre);
}
//BE77381,ENSALADA HONEY GRANDE CON POLLO,32.90,BEBIDAS,102
//EN77549,ENSALADA COSIDA REGULAR,18.90,ENSALADAS,74,19.71%
void operator >>(ifstream &input, Plato &plato) {
    char *codigo= new char[20]{}, *nombre = new char[100]{},
    *categoria = new char[50]{}, ignorar;
    double precio, descuento;
    int platos_a_preparar;
    codigo = LeerConDelimitador(input, ',');
    nombre = LeerConDelimitador(input, ',');
    input>>precio>>ignorar;
    categoria = LeerConDelimitador(input,',');
    input>>platos_a_preparar;
    if (input.get()==',') {
        input>>descuento>>ignorar;
        input.get();
        plato.set_descuento(descuento);
    }
    plato.set_nombre(nombre);
    plato.set_codigo(codigo);
    plato.set_precio(precio);
    plato.set_categoria(categoria);
    plato.set_preparados(platos_a_preparar);
}

void operator <<(ofstream &output, Plato &plato) {
    char *codigo = new char[10], *nombre = new char[100], *categoria = new char[50]{};
    plato.get_nombre(nombre);
    plato.get_categoria(categoria);
    plato.get_codigo(codigo);
    output<<codigo<<setw(10)<<" "<<nombre<<setw(70-strlen(nombre))
    <<plato.get_precio()<<setw(10)<<" "<<categoria<<setw(30-strlen(categoria))
    <<plato.get_preparados()<<setw(15)<<plato.get_descuento()<<"%"<<setw(10)
    <<plato.get_atendidos()<<setw(10)<<plato.get_no_atendidos()<<setw(15)
    <<plato.get_total_esperado()<<setw(15)<<plato.get_total_bruto()<<setw(15)
    <<plato.get_total_neto()<<endl;
}









