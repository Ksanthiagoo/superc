#include "Certificado.hpp"

Certificado::Certificado(string estudiante, string curso, int intensidadHoras): estudiante(estudiante), curso(curso), intensidadHoras(intensidadHoras){}


Certificado::~Certificado(){}


void Certificado::setEstudiante(string estudiante){
    this->estudiante= estudiante;
}


string Certificado::getEstudisnte(){ return estudiante; }


void Certificado::setCurso(string curso){
    this->curso= curso;
}


string Certificado::getCurso(){ return curso; }


void Certificado::setIntensidadHoras(int intensidadHoras){
    this->intensidadHoras= intensidadHoras;
}


int Certificado::getIntensidadHoras(){ return intensidadHoras; }