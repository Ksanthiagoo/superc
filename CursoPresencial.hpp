#ifndef CURSOPRESENCIAL_HPP
#define CURSOPRESENCIAL_HPP
#include<iostream>
#include<string>
#include<vector>
#include <iomanip>
#include "Curso.hpp"
using namespace std;

class CursoPresencial: virtual public Curso{
    private: 
    string salon;
    int horasPresenciales;

    public: 
    CursoPresencial(string, string, int, string, int);
    virtual ~CursoPresencial();
    void setSalon(string);
    string getSalon();
    void setHorasPresenciales(int);
    int getHorasPresenciales();
    double calcularCostos() override;
    string tipo() override;
};
#endif