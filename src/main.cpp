//Programa main para xestión de proxectos informáticos

# include "estrutura.h"
# include "proxecto.h"
# include "lectura.h"
# include "arquivo.h"

int menu ();

int main ()
{
    int opcion;
    Proxecto setProxectos[MAXPROXECTOS];

    int numProxectos = 0;

    char arquivo[] = "proxectos.dat";

    // Carga inicial do arquivo

    cout << "Carga inicial de arquivo con datos de proxectos" << endl;
    cargarArquivo (arquivo, setProxectos, numProxectos);

    listarProxectos (setProxectos, numProxectos);

    cout << "\nBenvido a XesPro--Sistema xestor de proxectos informáticos.\n";
    do {
        opcion = menu ( );
        switch (opcion) {
            case 1: listarProxectos (setProxectos, numProxectos);
                    break;
            case 2: cout << "Agregando nuevo proyecto";
                darAltaProyecto(setProxectos,numProxectos);
                    break;
            case 3: cout << "\nImplementar a funcionalidade";
                    break;
            case 4:cout << "\nImplementar a funcionalidade";
                    break;
            case 5: cout << "\nImplementar a funcionalidade";
                    break;
            case 6: cout << "\nImplementar a funcionalidade";
                    break;
            case 7: cout << "\nImplementar a funcionalidade";
                    break;
            case 8: cout << "\nImplementar a funcionalidade";
                    break;
            case 9: cout << "\nImplementar a funcionalidade";
                    break;
            case 10: cout << "\nSaír sen gravar" << endl;
                    break;
        }
    } while (opcion != 9 && opcion != 10);
    return 0;
}

/** 
* @brief elixir unha opción do menú
* @return opcion: enteiro que representa a opción elixida
*/
int menu ()
{
    int opcion;
    cout << "\n######################################################\n";
    cout << "\nQue operacion desexa realizar?";
    do {
        cout << "\n1. Listar proxectos";
        cout << "\n2. Inserir proxecto";
        cout << "\n3. Eliminar proxecto por código";
        cout << "\n4. Buscar proxecto por código";
        cout << "\n5. Buscar proxecto por nome";
        cout << "\n6. Modificar datos dun proxecto";
        cout << "\n7. Visualizar proxectos por estado";
        cout << "\n8. Modificar arquivo directamente";
        cout << "\n9. Gardar arquivo e rematar";
        cout << "\n10. Saír sen gravar\n";
        cout << "\n######################################################\n";
        opcion = lerEnteiro ("Opción: ");

    } while (opcion < 1 || opcion > 10);

    return opcion;
}
