
// Le cadeas e nÚmeros por teclado

# include <iostream>

# include "lectura.h"

using namespace std;

/**
 * @brief ler cadea de texto ata introducir como máximo MAXCAD caracteres
 * @param mensaxe: cadea de caracteres cun texto solicitando a cadea de entrada
 * @param cad: vector de caracteres onde se devolve a cadea
*/
void lerCadea (const char mensaxe[ ], char cad []) {

	cout << mensaxe;
	cin.getline (cad, MAXCAD);
}

/**
 * @brief ler número enteiro de como máximo MAXCAD díxitos
 * @param mensaxe: cadea de caracteres cun texto solicitando o número enteiro
 * @return o número enteiro lido
*/
int lerEnteiro (const char mensaxe []) {

	char cad [MAXCAD];

	lerCadea (mensaxe, cad);
	return atoi (cad);
}
