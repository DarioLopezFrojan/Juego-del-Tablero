#ifndef TAB_H
#define TAB_H

// Inclusións necesarias
#include <iostream>

// Declaracións constantes
#define ALT 8
#define ANC 16

// Declaracións de funcións e procedementos
void mostrarTablero(char tab[ALT][ANC]); 
void posicionInicial(char tab[ALT][ANC], int pos[2]);
void movimiento(char tab[ALT][ANC], char o, int pos[2]);

#endif // NOME_H