# include <iostream>
# include <cstring>

# include "proxecto.h"
# include "lectura.h"

using namespace std;

/**
 * @brief amosar os datos asociados a un proxecto
 * @param oProxecto: variable de tipo proxecto que contén os datos que se queren amosar
*/
void amosarProxecto (Proxecto unProxecto)
{
    char meses [ ][12] = {"xaneiro", "febreiro", "marzo", "abril", "maio", "xunho", "xullo", "agosto", "setembro", "outubro", "novembro", "decembro"};      // Para visualizar os meses
    cout << "\n\tCódigo: " << unProxecto.codigo;
    cout << "\n\tNome: " << unProxecto.nome;
    cout << "\n\tDescrición: " << unProxecto.descricion;
    cout << "\n\tEstado: ";
    switch (unProxecto.estado) {
        case PROGRESO: cout << "PROGRESO";
                        break;
        case COMPLETADO: cout << "COMPLETADO";
                        break;
        case SUSPENDIDO: cout << "SUSPENDIDO";
                        break;
        case ESPERA: cout << "ESPERA";
                        break;
    }
    cout << "\n\tData de comezo: " << unProxecto.dataComezo.dia << " de " << meses [unProxecto.dataComezo.mes -1] << " de " << unProxecto.dataComezo.ano << endl;
    cout << "\n------------------------------------------------------\n";
}

/**
 * @brief listar todos os proxectos existentes
 * @param setProxectos []: array que contén os proxectos existentes
 * @param numProxectos: número de proxectos
*/
void listarProxectos (Proxecto setProxectos[], int numProxectos)  // Listar todos os proxectos
{
    int i;
    if (numProxectos == 0) {
        cout << "\nNon existen proxectos que listar.\n";
    }
    else {
        cout << "\nListando Proxectos...\n";
        for (i = 0; i < numProxectos; i++) {
            cout << "\nProxecto : " << i+1;
            amosarProxecto (setProxectos[i]);
        }
    }
}

/**
 * @brief Comprueba si un año es Bisiesto o no
 * 
 * @param ano el entero del año a comprobar 
 * @return true si el año es bisiesto
 * @return false si el año recibido no es bisiesto
 */
bool esBisiesto(int ano) {
    if(((ano % 4 == 0) && (ano % 100 != 0)) || ((ano % 4 == 0) && (ano % 100 == 0) && (ano % 400 == 0))){
        return true;
    } else {
        return false;
    }
}