#ifndef PROXECTO_H_INCLUDED
#define PROXECTO_H_INCLUDED

    # include <cstring>
        
    # include "estrutura.h"

    // Declaracións das funcións necesarias específicas para xestionar proxectos

    // Funcionalidades proporcionadas
    
    void amosarProxecto (Proxecto oProxecto);
    void listarProxectos (Proxecto setProxectos[], int numProxectos);

    // Fechas
    bool esBisiesto(int ano);
    bool validarFecha(int dia, int mes, int ano);
    
    // Auxiliares
    int verificarCodigo(Proxecto proyectos[],int numP, int codigo);
    int verificarNombre(Proxecto proyectos[],int numP, char nombre[]);
    void convertirCadena(char c []);

    // Alta proyecto
    void darAltaProyecto(Proxecto proyectos[], int& numP);
    
    // Buscar por codigo
    void buscarPorCodigo(Proxecto proyectos[], int numP);

    //Buscar por nombre
    void buscarPorNombre(Proxecto proyectos[], int numP);
    
#endif // PROXECTO_H_INCLUDED
