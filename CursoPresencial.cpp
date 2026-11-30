#include "CursoPresencial.hpp"

CursoPresencial::CursoPresencial(string codigo, string nombre, int cupoMax, string salon, int horasPresenciales):
Curso(codigo, nombre, cupoMax), salon(salon), horasPresenciales(horasPresenciales) {}


CursoPresencial::~CursoPresencial(){
    cout<<"Curso Presencial destruido. "<<endl;
}


void CursoPresencial::setSalon(string salon){
    this->salon= salon;
}


string CursoPresencial::getSalon(){ return salon; } 


void CursoPresencial::setHorasPresenciales(int horasPresenciales){
    this->horasPresenciales= horasPresenciales;
}


int CursoPresencial::getHorasPresenciales(){ return horasPresenciales; }


double CursoPresencial::calcularCostos(){
    return horasPresenciales * 50.000;
}


string CursoPresencial::tipo(){
    return "Presencial ";
}