#ifndef CENTROFORMACION_HPP
#define CENTROFORMACION_HPP
#include<iostream>
#include<string>
#include<vector>
#include "Curso.hpp"
#include "CursoPresencial.hpp"
#include "CursoVirtual.hpp"
#include "CursoHibrido.hpp"
using namespace std;

class CentroFormacion{
    private: 
    vector<Curso*> cursos;

    public:
    CentroFormacion();
    ~CentroFormacion();
    void registrarCurso(Curso*);
    void inscribirEstudiante(Estudiante*, string);
    void listarCursos();
    void verDetallesCurso(string);
    double calcularIngresosTotales();
    Certificado* emitirCertificado(string, string);
    Curso* buscarCurso(string);
};
#endif