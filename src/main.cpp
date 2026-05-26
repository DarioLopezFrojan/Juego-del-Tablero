#include <iostream>
#include <cctype>
#include "lectura.h"
#include "tab.h"
using namespace std;

char menu();

int main()
{
    limpiarPantalla();
    //Definición de variables
    char tab[ALT][ANC];
    int pos[2];
    char opcion;

    //Crear el tablero
    for (int i = 0; i < ALT; i++)
    {
        for (int j = 0; j < ANC; j++)
        {
            tab[i][j] = '-';
        }
    }
    cout << "JUEGO PARA MOVERSE POR UN TABLERO (16x8)" << endl;
    mostrarTablero(tab);
    
    //Validación de la posición
    do
    {
        pos[1] = lerEnteiro("Introduce la x inicial(0-15): ");
        pos[0] = lerEnteiro("Introduce la y inicial(0-7): ");
    } while (pos[0] < 0 || pos[0] > ALT - 1 || pos[1] < 0 || pos[1] > ANC - 1);
    cout << "POSICIÓN ESCOGIDA: (" << pos[1] << "," << pos[0] << ")" << endl;
    cout << "Presiona Enter para continuar...";
    cin.ignore(); // Espera hasta que se pulse Enter
    limpiarPantalla(); //Limpia la pantalla
    cout << "JUEGO PARA MOVERSE POR UN TABLERO (16x8)" << endl;
    posicionInicial(tab, pos);
    
    //Bucle para los movimientos
    do
    {
        opcion = menu();
        if (opcion != 'x')
        {
            cout << "BUENA ELECCIÓN" << endl;
            movimiento(tab, opcion, pos);
        }
    } while (opcion != 'x');
    return 0;
}

/**
 * @brief menu que sirve para seleccionar las opciones del programa
 * @return caracter validado que sirve como movimiento o finalización del programa
 */
char menu()
{
    char o;
    do
    {
        cout << endl;
        cout << "'a' Moverse hacia la izquierda" << endl;
        cout << "'d' Moverse hacia la derecha" << endl;
        cout << "'w' Moverse hacia arriba" << endl;
        cout << "'s' Moverse hacia abajo" << endl;
        cout << "'x' Salir" << endl;
        o = lerCar("Introduce tu opción: ");
    } while (o != 'a' && o != 'd' && o != 'w' && o != 's' && o != 'x' && o != 'A' && o != 'D' && o != 'W' && o != 'S' && o != 'X');
    o = tolower(o);
    return o;
}

void limpiarPantalla() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}