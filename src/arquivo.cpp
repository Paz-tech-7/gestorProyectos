# include "arquivo.h"
# include "proxecto.h"

// Recupera o contido do arquivo
/**
 * @brief cargar un arquivo con rexistros de tipo proxecto
 * @param nome: ruta e nome do arquivo que se quere cargar
 * @param setProxectos: estrutura que contén array de proxectos que se queren cargar no arquivo 
 * @param numProxectos: número de proxectos
*/
void cargarArquivo (char nome [ ], Proxecto setProxectos[], int &numProxectos) {
    ifstream fentrada;
    Proxecto oProxecto;
    numProxectos = 0;

    fentrada.open (nome, ios::in | ios::binary);
    if (!fentrada) {
        cout << "Erro na apertura do arquivo.";
        exit (-1);
    }
    else {
        fentrada.read ((char *) &oProxecto, sizeof (Proxecto));
        while (!fentrada.eof()) {
            setProxectos [numProxectos++] = oProxecto;
            fentrada.read ((char *) &oProxecto, sizeof (Proxecto));
    };
    fentrada.close ( );
    }
}
