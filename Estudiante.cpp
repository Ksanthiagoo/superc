#include "Estudiante.hpp"

Estudiante::Estudiante(string nombre, string dni): nombre(nombre), dni(dni){}


Estudiante::~Estudiante(){
    cout<<"Estudiante eliminado. "<<endl;
}

void Estudiante::setNombre(string nombre){
    this->nombre= nombre;
}


string Estudiante::getNombre(){ return nombre; }


void Estudiante::setDni(string dni){
    this->dni= dni;
}


string Estudiante::getDni(){ return dni; }


void Estudiante::mostrarCursos(){
    cout<<"Cursos inscritos del estudiante "<<nombre<<" : "<<endl;
    for(Curso* c: cursosInscritos){
        cout<<"Curso: "<<c->getNombre()<<"\nCodigo: "<<c->getCodigo()<<"\nModalidad: "<<c->tipo()<<endl;
    }

}


void Estudiante::agregarCurso(string nomCurso){
    //EXCEPCION
    for(Curso* c: cursosInscritos){
        if(nomCurso== c->getNombre()){
            cursosInscritos.push_back(c);
    }
    ///AQUI
    }
}



void Estudiante::eliminarCurso(string curso){
    //POSIBLE EXCEPCION

for(int i=0; i< cursosInscritos.size(); i++){
    if(curso== cursosInscritos[i]->getNombre()){
        cursosInscritos.erase(cursosInscritos.begin()+ i);
    }
}
cout<<"Curso eliminado exitosamente. "<<endl;

}