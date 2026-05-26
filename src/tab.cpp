#include "tab.h"
#include "lectura.h"
#include <iostream>
using namespace std;

/**
 * @brief procedimiento que muestra el tablero
 *
 * @param tab matriz que equivale al tablero del juego
 */
void mostrarTablero(char tab[ALT][ANC])
{
    for (int i = 0; i < ALT; i++)
    {
        for (int j = 0; j < ANC; j++)
        {
            cout << tab[i][j];
        }
        cout << endl;
    }
}

/**
 * @brief procedimiento que define la posicion inicial del tablero
 *
 * @param tab matriz que equivale al tablero del juego
 * @param pos posicion en la que se encuentra la 'x'
 */
void posicionInicial(char tab[ALT][ANC], int pos[2])
{
    tab[pos[0]][pos[1]] = 'x';
    mostrarTablero(tab);
}

/**
 * @brief procedimiento que mueve la 'x' del tablero mediante un switch que define la dirección y valida el movimiento
 *
 * @param tab matriz que equivale al tablero del juego
 * @param o letra que define la dirección del movimiento
 * @param pos posicion en la que se encuentra la 'x'
 */
void movimiento(char tab[ALT][ANC], char o, int pos[2])
{
    switch (o)
    {
    case 'a':
        if (pos[1] == 0)
        {
            cout << "No puedes ir mas a la izquierda" << endl;
            break;
        }
        else
        {
            tab[pos[0]][pos[1]] = '-';
            --pos[1];
            tab[pos[0]][pos[1]] = 'x';
            system("cls");
            cout << "JUEGO PARA MOVERSE POR UN TABLERO (16x8)" << endl;
            mostrarTablero(tab);
            break;
        }
    case 'd':
        if (pos[1] == ANC - 1)
        {
            cout << "No puedes ir mas a la derecha" << endl;
            break;
        }
        else
        {
            tab[pos[0]][pos[1]] = '-';
            ++pos[1];
            tab[pos[0]][pos[1]] = 'x';
            system("cls");
            cout << "JUEGO PARA MOVERSE POR UN TABLERO (16x8)" << endl;
            mostrarTablero(tab);
            break;
        }
    case 's':
        if (pos[0] == ALT - 1)
        {
            cout << "No puedes ir mas a abajo" << endl;
            break;
        }
        else
        {
            tab[pos[0]][pos[1]] = '-';
            ++pos[0];
            tab[pos[0]][pos[1]] = 'x';
            system("cls");
            cout << "JUEGO PARA MOVERSE POR UN TABLERO (16x8)" << endl;
            mostrarTablero(tab);
            break;
        }
    case 'w':
        if (pos[0] == 0)
        {
            cout << "No puedes ir mas arriba" << endl;
            break;
        }
        else
        {
            tab[pos[0]][pos[1]] = '-';
            --pos[0];
            tab[pos[0]][pos[1]] = 'x';
            system("cls");
            cout << "JUEGO PARA MOVERSE POR UN TABLERO (16x8)" << endl;
            mostrarTablero(tab);
            break;
        }
    }
}