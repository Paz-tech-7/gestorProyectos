#include <iostream>
#include <cstring>

#include "proxecto.h"
#include "lectura.h"

using namespace std;

/**
 * @brief amosar os datos asociados a un proxecto
 * @param oProxecto: variable de tipo proxecto que contén os datos que se queren amosar
 */
void amosarProxecto(Proxecto unProxecto)
{
    char meses[][12] = {"xaneiro", "febreiro", "marzo", "abril", "maio", "xunho", "xullo", "agosto", "setembro", "outubro", "novembro", "decembro"}; // Para visualizar os meses
    cout << "\n\tCódigo: " << unProxecto.codigo;
    cout << "\n\tNome: " << unProxecto.nome;
    cout << "\n\tDescrición: " << unProxecto.descricion;
    cout << "\n\tEstado: ";
    switch (unProxecto.estado)
    {
    case PROGRESO:
        cout << "PROGRESO";
        break;
    case COMPLETADO:
        cout << "COMPLETADO";
        break;
    case SUSPENDIDO:
        cout << "SUSPENDIDO";
        break;
    case ESPERA:
        cout << "ESPERA";
        break;
    }
    cout << "\n\tData de comezo: " << unProxecto.dataComezo.dia << " de " << meses[unProxecto.dataComezo.mes - 1] << " de " << unProxecto.dataComezo.ano << endl;
    cout << "\n------------------------------------------------------\n";
}

/**
 * @brief listar todos os proxectos existentes
 * @param setProxectos []: array que contén os proxectos existentes
 * @param numProxectos: número de proxectos
 */
void listarProxectos(Proxecto setProxectos[], int numProxectos) // Listar todos os proxectos
{
    int i;
    if (numProxectos == 0)
    {
        cout << "\nNon existen proxectos que listar.\n";
    }
    else
    {
        cout << "\nListando Proxectos...\n";
        for (i = 0; i < numProxectos; i++)
        {
            cout << "\nProxecto : " << i + 1;
            amosarProxecto(setProxectos[i]);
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
bool esBisiesto(int ano)
{
    if (((ano % 4 == 0) && (ano % 100 != 0)) || ((ano % 4 == 0) && (ano % 100 == 0) && (ano % 400 == 0)))
    {
        return true;
    }
    else
    {
        return false;
    }
}

/**
 * @brief Comprobar si una fecha de proyecto es valida
 *
 * @param dia dia en que se ha realizado un proyecto
 * @param mes mes en que se ha realizado el proyecto
 * @param ano año en que se ha realizado el proyecto
 *
 * @return true si la fecha es valida
 * @return false si la fecha no es valida
 */
bool validarFecha(int dia, int mes, int ano)
{
    if (ano > 2026)
        return false;
    if (mes < 1 || mes > 12)
        return false;

    int dias[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if (esBisiesto(ano) && mes == 2)
    {
        dias[2] = 29;
    }

    return (dia >= 1 && dia <= dias[mes]);
}

/**
 * @brief Dar de alta un proyecto
 *
 * @param p el proyecto en cuestion
 * @param numP
 */

void darAltaProyecto(Proxecto proyectos[], int &numP)
{
    if (numP < MAXPROXECTOS)
    {
        cout << "Agregando nuevo proyecto" << endl;

        Proxecto p;
        int posicion;
        do
        {
            p.codigo = lerEnteiro("Ingresa un codigo: ");
            posicion = verificarCodigo(proyectos, numP, p.codigo);
            if (posicion != -1)
            {
                cout << "Codigo de proyecto ya existe... " << endl;
            }
        } while (posicion != -1);

        lerCadea("Ingresa nombre proyecto: ", p.nome);
        lerCadea("Ingresa la descripcion del proyecto: ", p.descricion);

        int estado;

        do
        {
            estado = lerEnteiro("Cual es el estado del proyecto (1. PROGRESO, 2. COMPLETADO, 3. SUSPENDIDO, 4. ESPERAR): ");
        } while (estado < 1 || estado > 4);

        switch (estado)
        {
        case 1:
            p.estado = PROGRESO;
            break;
        case 2:
            p.estado = COMPLETADO;
            break;
        case 3:
            p.estado = SUSPENDIDO;
            break;
        case 4:
            p.estado = ESPERA;
            break;
        }

        bool fechaCorrecta;
        do
        {
            p.dataComezo.dia = lerEnteiro("Ingresa el dia en que comenzo el proyecto: ");
            p.dataComezo.mes = lerEnteiro("Ingresa el mes en que comenzo el proyecto: ");
            p.dataComezo.ano = lerEnteiro("Ingresa el año en que comenzo el proyecto: ");

            fechaCorrecta = validarFecha(p.dataComezo.dia, p.dataComezo.mes, p.dataComezo.ano);

            if (!fechaCorrecta)
            {
                cout << " * Fecha incorrecta comprueba los datos (dia, mes y año)..." << endl;
            }
        } while (!fechaCorrecta);

        proyectos[numP] = p;
        numP++;

        cout << "\n---Proyecto agregado correctamente---" << endl;
    }
    else
    {
        cout << "No se puede agregar el proyecto";
    }
}

/**
 * @brief Busca el codigo del proyecto guardado en el array
 *
 * @param proyectos el array que contiene los proyectos
 * @param numP el numero de proyectos que hay dados de alta
 * @param codigo codigo del proyecto que se quiere buscar
 * @return int la posicion dentro del array en que se encuentra el proyecto (-1 en caso que no exista)
 */
int verificarCodigo(Proxecto proyectos[], int numP, int codigo)
{
    int i = 0;
    int posicion = -1;

    while (i < numP && posicion == -1)
    {
        if (proyectos[i].codigo == codigo)
        {
            posicion = i;
        }
        else
        {

            i++;
        }
    }
    return posicion;
}

/**
 * @brief Busca el codigo dentro del array y muestra por pantalla la informacion del proyecto
 *
 * @param proyectos array de proyectos
 * @param numP numero total de proyectos
 */
void buscarPorCodigo(Proxecto proyectos[], int numP)
{

    cout << "Buscando por código" << endl;

    int codigo = lerEnteiro("Codigo a buscar: ");
    int posicion = verificarCodigo(proyectos, numP, codigo);

    if (posicion != -1)
    {
        amosarProxecto(proyectos[posicion]);
    }
    else
    {
        cout << "No hay ningun proyecto asociado al codigo" << endl;
    }
}

/**
 * @brief Funcion que busca el nombre de un proyecto
 *
 * @param proyectos el array que contiene los proyectos
 * @param numP el numero de proyectos que hay dados de alta
 * @param nombre nombre del proyecto que se quiere buscar
 * @return int la posicion dentro del array en que se encuentra el proyecto (-1 en caso que no exista)
 */
int verificarNombre(Proxecto proyectos[], int numP, char nombre[])
{
    int i = 0;
    int posicion = -1;
    convertirCadena(nombre);

    while (i < numP && posicion == -1)
    {
        if (strcmp(proyectos[i].nome, nombre) == 0)
        {
            posicion = i;
        }
        else
        {
            i++;
        }
    }

    return posicion;
}

/**
 * @brief Busca por nombre el proyecto dentro del array y muestra por pantalla la informacion del proyecto
 * 
 * @param proyectos array de proyectos
 * @param numP numero total de proyectos
 */
void buscarPorNombre(Proxecto proyectos[], int numP){
    bool encontrado = false;

    cout << "Buscando por nombre" <<endl;

    char nombre[MAXNOME];
    lerCadea("Nombre proyecto: ", nombre);

    int pos = verificarNombre(proyectos, numP, nombre);

    while (pos != -1 && !encontrado) {
        amosarProxecto(proyectos[pos]);
        encontrado = true;
    }

    if(!encontrado) {
        cout << "No se encontro ningun proyecto con este nombre" <<endl;
    }
}
/**
 * @brief Funcion auxiliar que convierte los caracteres de una cadena a minuscula
 * 
 * @param c cadena que se va a convertir en minusculas
 */
void convertirCadena(char c[])
{
    if (c == nullptr)
        return;

    for (int i = 1; c[i] != '\0'; i++)
    {
        c[i] = tolower(c[i]);
    }
}