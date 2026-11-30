#ifndef ICERTIFICABLE_HPP
#define ICERTIFICABLE_HPP
#include<iostream>
#include<string>
#include<vector>
#include "Curso.hpp"
#include "CursoPresencial.hpp"
#include "CursoVirtual.hpp"
#include "Certificado.hpp"
using namespace std;

class ICertificable{
    public:
    virtual Certificado* emitirCertificado(string)= 0;
    virtual ~ICertificable();
};
#endif