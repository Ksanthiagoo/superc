#ifndef CERTIFICADO_HPP
#define CERTIFICADO_HPP
#include<iostream>
#include<string>
#include<vector>
#include "Curso.hpp"
#include "CursoPresencial.hpp"
#include "CursoVirtual.hpp"
using namespace std;

class Certificado{
    private: 
    string estudiante, curso;
    int intensidadHoras;

    public: 
    Certificado(string, string, int);
    ~Certificado();
    void setEstudiante(string);
    string getEstudisnte();
    void setCurso(string);
    string getCurso();
    void setIntensidadHoras(int);
    int getIntensidadHoras();
};
#endif