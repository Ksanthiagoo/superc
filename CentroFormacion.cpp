#include "CentroFormacion.hpp"


CentroFormacion::~CentroFormacion(){
    for(Curso* c: cursos){
        delete c;
    }
    cursos.clear();
    cout<<"Centro de Formacion Destruido: Los cursos ya no existen. "<<endl;
}


void CentroFormacion::registrarCurso(Curso* nuevoCurso){
    cursos.push_back(nuevoCurso);
}


void CentroFormacion::inscribirEstudiante(Estudiante* estudiante, string codigo){
    for(Curso* c: cursos){
        if(codigo== c->getCodigo()){
            c->inscribirEstudiante(estudiante);
        }
        //EXECPCION........................
    }
}


void CentroFormacion::listarCursos(){
    //POSIBLE EXCEPCION
    if(cursos.size()==0){
        cout<<"No hay ningun curso registrado. "<<endl;
    }
    else{
        for(Curso* c: cursos){
            cout<<"Curso: "<<c->getNombre()<<" |  Codigo: "<<c->getCodigo()<<endl;
            cout<<"Tipo: "<<c->tipo()<<endl<<"Costo: "<<c->calcularCostos()<<endl;
            c->mostrarInscritos();
            cout<<"Cupo maximo: "<<c->getCupoMax()<<endl;
    }
    }
    
}


Curso* CentroFormacion::buscarCurso(string codigo){
    for(Curso* c: cursos){
        if(codigo== c->getCodigo()){
            return c;
        }
        else{
            //EXCEPCION........................
        }
    }
}


void CentroFormacion::verDetallesCurso(string codigo){
    Curso* c= buscarCurso(codigo);

    //EXCEPCION......................
    if(CursoPresencial* p= dynamic_cast<CursoPresencial*>(c)){
        cout<<"Nombre: "<<p->getNombre()<<" | Codigo: "<<p->getCodigo()<<" | Tipo: "<<p->tipo()<<endl;
        cout<<"Cupo maximo: "<<p->getCupoMax()<<endl<<"Salon: "<<p->getSalon()<<endl<<"Horas Presenciales: "<<p->getHorasPresenciales()<<endl;
        cout<<"Costos: "<<p->calcularCostos()<<endl,
        p->mostrarInscritos();
    }

    if(CursoVirtual* v= dynamic_cast<CursoVirtual*>(c)){
        cout<<"Nombre: "<<v->getNombre()<<" | Codigo: "<<v->getCodigo()<<" | Tipo: "<<v->tipo()<<endl;
        cout<<"Cupo maximo: "<<v->getCupoMax()<<endl<<"Plataforma: "<<v->getPlataforma()<<endl<<"Semanas: "<<v->getNumSemanas()<<endl;
        cout<<"Costos: "<<v->calcularCostos()<<endl,
        v->mostrarInscritos();
    }

    if(CursoHibrido* h= dynamic_cast<CursoHibrido*>(c)){
        cout<<"Nombre: "<<h->getNombre()<<" | Codigo: "<<h->getCodigo()<<" | Tipo: "<<h->tipo()<<endl;
        cout<<"Cupo maximo: "<<h->getCupoMax()<<endl<<"Plataforma: "<<h->getPlataforma()<<endl<<"Semanas: "<<h->getNumSemanas()<<endl;
        
        cout<<"Costos: "<<h->calcularCostos()<<endl,
        v->mostrarInscritos();
    }
}


double CentroFormacion::calcularIngresosTotales()


Certificado* CentroFormacion::emitirCertificado(string, string)



