#ifndef ESTUDIANTE_HPP
#define ESTUDIANTE_HPP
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

class Estudiante{
    private: 
    string nombre, dni;
    vector<Curso*> cursosInscritos;

    public: 
    Estudiante(string, string);
    ~Estudiante();
    void setNombre(string);
    string getNombre();
    void setDni(string);
    string getDni();
    void mostrarCursos();
    void agregarCurso(string);
    void eliminarCurso(string);
};
#endif