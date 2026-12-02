# ifndef ESTRUTURA_H_INCLUDED
# define ESTRUTURA_H_INCLUDED

    # define MAXPROXECTOS 200
    # define MAXNOME 50
    # define MAXDESCRICION 200

        // Enumeración para o estado do proxecto
        enum EstadoProxecto {PROGRESO, COMPLETADO, SUSPENDIDO, ESPERA};

        // Estrutura para a data
        struct Data {
            unsigned int dia;
            unsigned int mes;
            unsigned int ano;
        };

        // Estrutura para cada proxecto
        struct Proxecto {
            int codigo;                 	// Código único do proxecto
            char nome[MAXNOME];                 // Nome do proxecto
            char descricion[MAXDESCRICION];     // Descripción breve do proxecto
            EstadoProxecto estado;              // Estado do proxecto
            Data dataComezo;                    // Data de inicio do proxecto
        };

# endif // ESTRUTURA_H_INCLUDED
