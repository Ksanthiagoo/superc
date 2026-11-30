#include "Curso.hpp"

Curso::Curso(string codigo, string nombre, int cupoMax): codigo(codigo), nombre(nombre), cupoMax(cupoMax) {}


Curso::~Curso(){}

void Curso::setCodigo(string codigo){
    this->codigo= codigo;
}


string Curso::getCodigo(){ return codigo;}


void Curso::setNombre(string nombre){
    this->nombre= nombre;
}


string Curso::getNombre(){ return nombre; }


void Curso::setCupoMax(int cupoMax){
    this->cupoMax= cupoMax;
}


int Curso::getCupoMax(){ return cupoMax;}


void Curso::inscribirEstudiante(Estudiante* estudiante){
    for(Estudiante* e: listaEstudiantes){
        if(listaEstudiantes.size()< cupoMax){

            if(estudiante->getDni()!= e->getDni()){
                listaEstudiantes.push_back(estudiante);
                estudiante->agregarCurso(nombre);
            }
            else{
                cout<<"El estudiante ya esta inscrito en este curso. "<<endl;
                return;
            }
    }
    else{
        cout<<"No se puede inscribir al estudiante. El curso esta lleno. "<<endl;
        return;
    }

    }
 
}


void Curso::eliminarEstudiante(string estudiante){
    //EXCEPCION
    for(int i=0; i< listaEstudiantes.size(); i++){
        if(estudiante== listaEstudiantes[i]->getNombre()){
            listaEstudiantes[i]->eliminarCurso(nombre);
            listaEstudiantes.erase(listaEstudiantes.begin()+ i);
        }
    }
    //.......
}


void Curso::mostrarInscritos(){
    if(listaEstudiantes.size()==0){
        cout<<"El curso no tiene ningun estudiante inscrito. "<<endl;
        return;
    }
    else{
        cout<<"Inscritos: "<<endl;
        for(Estudiante* e: listaEstudiantes){
            cout<<"Nombre: "<<e->getNombre()<<" | Identificacion: "<<e->getDni()<<endl;
    }
    }
    
}


