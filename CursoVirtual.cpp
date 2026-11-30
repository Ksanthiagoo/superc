#include "CursoVirtual.hpp"

CursoVirtual::CursoVirtual(string codigo, string nombre, int cupoMax, string plataforma, int numSemanas):
Curso(codigo, nombre, cupoMax), plataforma(plataforma), numSemanas(numSemanas) {}


CursoVirtual::~CursoVirtual(){
    cout<<"Curso Virtual destruido. "<<endl;
}


void CursoVirtual::setPlataforma(string plataforma){
    this->plataforma= plataforma;
}


string CursoVirtual::getPlataforma(){ return plataforma; }


void CursoVirtual::setNumSemanas(int numSemanas){
    this->numSemanas= numSemanas;
}


int CursoVirtual::getNumSemanas(){ return numSemanas; }


double CursoVirtual::calcularCostos(){
    return numSemanas * 50.000;
}


string CursoVirtual::tipo(){
    return "Virtual ";
}


Certificado* CursoVirtual::emitirCertificado(string estudiante){
    //EXCEPCION

}