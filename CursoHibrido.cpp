#include "CursoHibrido.hpp"

CursoHibrido::CursoHibrido(string codigo, string nombre, int cupoMax, string salon, int horasPresenciales, string plataforma, int numSemanas):
Curso(codigo, nombre, cupoMax), CursoPresencial(salon, horasPresenciales), CursoVirtual(plataforma, numSemanas) {}


CursoHibrido::~CursoHibrido(){
    cout<<"Curso Hibrido destruido. "<<endl;
}


double CursoHibrido::calcularCostos() {
    return (CursoPresencial::calcularCostos() + CursoVirtual::calcularCostos()) * 0.9;
}


string CursoHibrido::tipo(){ return "Hibrido"; }


Certificado* CursoHibrido::emitirCertificado(string estudiante){
    //EXCEPCION
} 