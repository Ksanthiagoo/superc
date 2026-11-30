#ifndef CURSOVIRTUAL_HPP
#define CURSOVIRTUAL_HPP
#include<iostream>
#include<string>
#include<vector>
#include <iomanip>
#include "Curso.hpp"
#include "ICertificable.hpp"
#include "Certificado.hpp"
using namespace std;

class CursoVirtual: virtual public Curso, public ICertificable{
    private: 
    string plataforma;
    int numSemanas;

    public: 
    CursoVirtual(string, string, int, string, int);
    virtual ~CursoVirtual();
    void setPlataforma(string);
    string getPlataforma();
    void setNumSemanas(int);
    int getNumSemanas();
    double calcularCostos() override;
    string tipo() override;
    Certificado* emitirCertificado(string) override;
};
#endif