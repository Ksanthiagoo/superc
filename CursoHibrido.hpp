#ifndef CURSOHIBRIDO_HPP
#define CURSOHIBRIDO_HPP
#include<iostream>
#include<string>
#include<vector>
#include <iomanip>
#include "Curso.hpp"
#include "CursoPresencial.hpp"
#include "CursoVirtual.hpp"
#include "ICertificable.hpp"
#include "Certificado.hpp"
using namespace std;

class CursoHibrido: public CursoPresencial, public CursoVirtual{
    public: 
    CursoHibrido(string, string, int, string, int, string, int);
    virtual ~CursoHibrido();
    double calcularCostos() override;
    string tipo() override;
    Certificado* emitirCertificado(string) override;
};
#endif