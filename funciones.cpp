#include <iostream>
#include <stdlib.h>
#include <fstream>
#include <windows.h>
#include <string>
#include <sstream>
#include <conio.h>
#include <chrono>
#include <thread>
#include <string.h>

using namespace std;

double sueldo_comision;
string identificador;
int indicador;
int indi = 0;
string Nombrestart;
int limitedestart;
int j = 0;
int s = 0;

string _AlmacenamientoDeNombre[50];
double _AlmacenamientoDeSueldo[50];
string _AlmacenamientoDeIde[50];

void escritura()
{
    ofstream archivoEscritura("base_Datos_Alpha.txt");
    if (archivoEscritura.is_open())
    {
        archivoEscritura << "202300, Juan Martinez, XX-401-241, Judibana, 120" << endl;
        archivoEscritura << "202301, Carlos Rodriguez, XX-339-241, Las Piedras, 120" << endl;
        archivoEscritura << "202302, Alejandro Lopez, XX-526-241, Las Piedras, 120" << endl;
        archivoEscritura << "202303, Luis Hernandez, XX-733-241, Las Piedras, 120" << endl;
        archivoEscritura << "202304, Jose Garcia, XX-893-241, Santa Ana, 120" << endl;
        archivoEscritura << "202305, Mario Perez, XX-395-241, Santa Ana, 120" << endl;
        archivoEscritura << "202306, Antonio Sanchez, XX-934-241, Santa Ana, 120" << endl;
        archivoEscritura << "202307, Miguel Gonzales, XX-633-241, Santa Cruz De los Taques, 120" << endl;
        archivoEscritura << "202308, Francisco, XX-932-241, Santa Cruz De los Taques, 120" << endl;
        archivoEscritura << "202309, Eduardo Torrez, XX-991-241, Santa Cruz De los Taques, 120" << endl;
        archivoEscritura << "202310, Roberto Flores, XX-264-241, Paraguana Golf Club, 120" << endl;
        archivoEscritura << "202311, Pedro Diaz, XX-364-241, Paraguana Golf Club, 120" << endl;
        archivoEscritura << "202312, Daniel Vargas, XX-598-241, Paraguana Golf Club, 120" << endl;
        archivoEscritura << "202313, Rafael Castro, XX-318-241, Amuay, 120" << endl;
        archivoEscritura << "202314, Jorge Morales, XX-961-241, Amuay, 120" << endl;
        archivoEscritura << "202315, Fernando Ortiz, XX-761-241, Amuay, 120" << endl;
        archivoEscritura << "202316, Gabriel Cruz, XX-301-241, Cardon, 120" << endl;
        archivoEscritura << "202317, Victor Mendoza, XX-841-241, Cardon, 120" << endl;
        archivoEscritura << "202318, Emilio Aguilar, XX-229-241, Cardon, 120" << endl;
        archivoEscritura << "202319, Arturo Soto, XX-917-241, Guajiro, 120" << endl;
        archivoEscritura << "202320, Hector Nunez, XX-322-241, Guajiro, 120" << endl;
        archivoEscritura << "202321, Ricardo Jimenez, XX-758-241, Guajiro, 120" << endl;
        archivoEscritura << "202322, Martin Reyes, XX-607-241, Punta Cardon, 120" << endl;
        archivoEscritura << "202323, Oscar Silva, XX-332-241, Punta Cardon, 120" << endl;
        archivoEscritura << "202324, Diego Valdez, XX-508-241, Punta Cardon, 120" << endl;
        archivoEscritura << "202325, Javier Medina, XX-311-241, Punta Arenas, 120" << endl;
        archivoEscritura << "202326, Ernesto Espinoza, XX-754-241, Punta Arenas, 120" << endl;
        archivoEscritura << "202327, Alvaro Rios, XX-766-241, Punta Arenas, 120" << endl;
        archivoEscritura << "202328, Guillermo Pacheco, XX-342-241, El Supi, 120" << endl;
        archivoEscritura << "202329, Juan Carlos Dominguez, XX-509-241, El Supi, 120" << endl;
        archivoEscritura << "202330, Rodrigo Navarro, XX-976-241, El Supi, 120" << endl;
        archivoEscritura << "202331, Ignacio Rosales, XX-905-241, Cabure, 120" << endl;
        archivoEscritura << "202332, Manuel Fuentes, XX-459-241, Cabure, 120" << endl;
        archivoEscritura << "202333, Salvador Orteaga, XX-785-241, Cabure, 120" << endl;
        archivoEscritura << "202334, Adrian Rosas, XX-779-241, Los Taques, 120" << endl;
        archivoEscritura << "202335, Jesus Villa, XX-161-241, Los Taques, 120" << endl;
        archivoEscritura << "202336, Octavio Ibarra, XX-325-241, Los Taques, 120" << endl;
        archivoEscritura << "202337, Ramon Cervantes, XX-500-241, Tocopero, 120" << endl;
        archivoEscritura << "202338, Armando Velazquez, XX-142-241, Tocopero, 120" << endl;
        archivoEscritura << "202339, Sergio Maldonado, XX-916-241, Tocopero, 120" << endl;
        archivoEscritura << "202340, Ismael Nava, XX-749-241, Capatarida, 120" << endl;
        archivoEscritura << "202341, Raul Delgado, XX-850-241, Capatarida, 120" << endl;
        archivoEscritura << "202342, Emilio Cruz, XX-536-241, Capatarida, 120" << endl;
        archivoEscritura << "202343, Esteban Vargas, XX-624-241, San Juan De los cayos, 120" << endl;
        archivoEscritura << "202344, Gerardo Sandoval, XX-490-241, San Juan De los cayos, 120" << endl;
        archivoEscritura << "202345, Leonel Pineda, XX-946-241, San Juan De los cayos, 120" << endl;
        archivoEscritura << "202346, Marco Reyes, XX-799-241, Buchivacoa, 120" << endl;
        archivoEscritura << "202347, Nestor Herrera, XX-373-241, Buchivacoa, 120" << endl;
        archivoEscritura << "202348, Ruben Ponce, XX-634-241, Buchivacoa, 120" << endl;
        archivoEscritura << "202349, Gerardo Aguilar, XX-333-241, Santa Cruz de Bucaral, 120" << endl;
        archivoEscritura.close();
    }
    else
    {
        cout << "Error al crear los datos\n";
    }
    indicador = 0;
}

void archivoEscritura()
{

    ifstream archivoLectura("base_Datos_Alpha.txt");
    if (archivoLectura.is_open())
    {
        archivoLectura.close();
    }
    else
    {
        escritura();
    }
}

void gotoxy(double x, double y)
{
    HANDLE hCon;
    hCon = GetStdHandle(STD_OUTPUT_HANDLE);

    COORD dwPos;
    dwPos.X = x;
    dwPos.Y = y;
    SetConsoleCursorPosition(hCon, dwPos);
}

int user()
{
    double ini = 83;
    string password[6];
    string passw_p;
    string contrasena = "230904";
    gotoxy(65, 25);
    cout << "---------------------------------------";
    gotoxy(65, 24);
    cout << "Ingrese la Clave:";
    for (int i = 0; i < 6; i++)
    {
        gotoxy(ini + i, 24);
        password[i] = _getch();
        passw_p = passw_p + password[i];
        gotoxy(ini + i, 24);
        cout << "*";
    }
    if (passw_p == contrasena)
    {
        gotoxy(65, 26);
        cout << "Accediendo al Programa...Espere.\n";
        this_thread::sleep_for(chrono::seconds(1));
        return 1;
    }
}

void calcularComision(double sueldo)
{
    double ventasD;
    double ventasTotales = 0;
    int limite_de_dias;
limitexcedido:
    gotoxy(27, 13);
    cout << "Ingrese Cantidad de dias Dentro de la Quincena:";
    gotoxy(48, 14);
    cin >> limite_de_dias;

    if (limite_de_dias > 0 && limite_de_dias <= 15)
    {
        for (int i = 1; i < limite_de_dias + 1; i++)
        {
        cantidadInvalida:
            gotoxy(55, 14);
            cout << "$";
            gotoxy(28, 15);
            cout << "---------------------------------------------";
            gotoxy(27, 13);
            cout << "Valor de venta del dia " << i << " hechas por el vendedor:";
            gotoxy(45, 14);
            cout << "        ";
            gotoxy(45, 14);
            cin >> ventasD;
            if (ventasD > 0 && ventasD < 5000)
            {
                ventasTotales = ventasTotales + ventasD;
            }
            else
            {
                gotoxy(33, 15);
                cout << "La Cantidad Ingresada no es Valida";
                this_thread::sleep_for(chrono::seconds(3));
                goto cantidadInvalida;
            }
        }

        sueldo_comision = sueldo + (ventasTotales * 0.09); // 0.09 es igual al 9%
    }
    else
    {
        gotoxy(26, 19);
        cout << "Ha Excedido el Limite de dias. Ingreselos de nuevo";
        this_thread::sleep_for(chrono::seconds(2));
        gotoxy(26, 19);
        cout << "                                                         ";
        gotoxy(48, 14);
        cout << "           ";
        goto limitexcedido;
    }
}

void GuardarComision(string Linea_texto, string textoo, string codigoid, string nombre, string cedula, string rutas)
{
    string sueldoString = to_string(sueldo_comision);
    string linea;
    string all = codigoid + "," + nombre + "," + cedula + "," + rutas + "," + sueldoString;
    ifstream archivoLectura("base_Datos_Alpha.txt");

    stringstream ss(linea);
    ofstream archivoEscritura("base_Datos_Alpha.txt");
    if (archivoEscritura.is_open())
    {
        archivoEscritura << textoo << all << endl;
        archivoEscritura.close();
        indicador = 1;
        Nombrestart = nombre;
        identificador = codigoid;
        indi++;
    }
}

void EscribirdatosStart()
{
    if (indicador == 1)
    {
        for (int i = 0; i < indi + 1; i++)
        {

            if (Nombrestart != _AlmacenamientoDeNombre[indi - i])
            {
                _AlmacenamientoDeNombre[indi] = Nombrestart;
                _AlmacenamientoDeSueldo[indi] = sueldo_comision;
                _AlmacenamientoDeIde[indi] = identificador;
            }
            if (_AlmacenamientoDeSueldo[i] != 0)
            {
                gotoxy(26, 10 + i);
                cout << _AlmacenamientoDeIde[i];

                gotoxy(50, 10 + i);
                cout << _AlmacenamientoDeNombre[i];

                gotoxy(74, 10 + i);
                cout << _AlmacenamientoDeSueldo[i];

                gotoxy(81, 10 + i);
                cout << "$";
            }
        }
    }
    else
    {
        string reset;
        double resetsueldo = 0;
        for (int i = 0; i < 10; i++)
        {
            _AlmacenamientoDeNombre[i] = reset;
            _AlmacenamientoDeSueldo[i] = resetsueldo;
        }
        indi = 0;
    }
}

int Comparar_datos(string nombre)
{
    int busqueda;
    for (int i = 0; i < 50; i++)
    {
        if (nombre == _AlmacenamientoDeNombre[i])
        {
            busqueda = 1;
        }
    }
    return busqueda;
}

void EscribirInforme()
{
    double total_a_pagar;
    ofstream archivoinforme("Informe_de_comisiones_a_pagar.txt");
    archivoinforme << "       /====INFORME QUINCENAL DE COMISIONES====/\n";

    for (int i = 0; i < indi + 1; i++)
    {
        string text = _AlmacenamientoDeIde[i] + " | " + _AlmacenamientoDeNombre[i] + " | " + to_string(_AlmacenamientoDeSueldo[i]) + "\n";

        total_a_pagar = total_a_pagar + _AlmacenamientoDeSueldo[i];

        if (_AlmacenamientoDeSueldo[i] != 0)
        {
            archivoinforme << text;
        }
    }
    archivoinforme << "Total a pagar la Empresa: " << to_string(total_a_pagar) <<" $";
}
