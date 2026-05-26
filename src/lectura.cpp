#include <iostream>
#include "lectura.h"
using namespace std;

/**
 * @brief función para leer una cadena de texto por teclado, de longitud máxima MAXCAD
 * 
 * @param mensaxe texto para pedir cadena
 * @param cad cadena de texto introducida por teclada, que se devuelve
 */
void lerCadea(const char mensage[], char cad[])
{
    cout << mensage;
    cin.getline(cad, MAXCAD);
}


/**
 * @brief función para leer un número entero de teclado
 * 
 * @param mensaxe texto para pedir el número entero
 * @return int el número entero leído por teclado
 */
int lerEnteiro(const char mensage[])
{
    char cad[MAXCAD];
    lerCadea(mensage, cad);
    return atoi(cad);
}

/**
 * @brief función para leer un número real de teclado
 * 
 * @param mensaxe texto para pedir el número real
 * @return float el número real leído por teclado
 */
float lerReal(const char mensage[])
{
    char cad[MAXCAD];
    lerCadea(mensage, cad);
    return atof(cad);
}

char lerCar(const char mensage []){
    cout << mensage;
    char o;
    cin >> o;
    return o;
}