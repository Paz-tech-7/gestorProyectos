#ifndef PROXECTO_H_INCLUDED
#define PROXECTO_H_INCLUDED

    # include <cstring>
        
    # include "estrutura.h"

    // Declaracións das funcións necesarias específicas para xestionar proxectos

    // Funcionalidades proporcionadas
    
    void amosarProxecto (Proxecto oProxecto);
    void listarProxectos (Proxecto setProxectos[], int numProxectos);

    bool esBisiesto(int ano);
    bool validarFecha(int dia, int mes, int ano);

    void darAltaProyecto(Proxecto proyectos[], int& numP);
    int verificarCodigo(Proxecto proyectos[],int numP, int codigo);
#endif // PROXECTO_H_INCLUDED
