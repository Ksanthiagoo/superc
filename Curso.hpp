#ifndef CURSO_HPP
#define CURSO_HPP
#include<iostream>
#include<string>
#include<vector>
#include <iomanip>
#include "Estudiante.hpp"
using namespace std;

class Curso{
    protected: 
    string codigo, nombre;
    int cupoMax;
    vector<Estudiante*> listaEstudiantes;

    public: 
    Curso(string, string, int);
    virtual ~Curso();
    void setCodigo(string);
    string getCodigo();
    void setNombre(string);
    string getNombre();
    void setCupoMax(int);
    int getCupoMax();

    void inscribirEstudiante(Estudiante*);
    void eliminarEstudiante(string);
    void mostrarInscritos();
    virtual double calcularCostos()= 0;
    virtual string tipo()= 0;
};
#endif