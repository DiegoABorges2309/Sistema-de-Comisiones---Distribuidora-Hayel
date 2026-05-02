/*Aqui se encuentra la version del proyecto --- version 0.4
El proyecto es un programa que se encarga de calcular comisiones
segun las ventas, se busca facilitar el
trabajo de tener que calcular a mano el costo a pagar a los empleados
de la empresa mediante este programa */
/*

----------- version 0.2

 Se le agregaron algunos cambios. Las rutas y los porcentajes iban
a ser gestionadas por medio de un diccionario, pero no es lo mejor
porque ademas de que eran mas lineas de codigo, no funciona de manera
optimizada para lo que tengo en mente. En cambio los datos que iban
en ese diccionario seran tratados de igual forma que los de la base
de datos

----------- version 0.3

En la version 0.3 se han agregados muchos cambios, al principio
iba a ser un archivo cpp para todo el codigo , pero el codigo se volvio
muy extenso, es debido al visual.cpp, tienen muchas cosas que solo son
de caracter estetico, admito que no es muy necesario, por eso se dividio el codigo, cada uno con sus
funciones siendo mas "facil" de leer para el que vea el codigo

----------- version 0.4

El programa ya no calculara el porcentaje en base a un sistemas de rutas
lo hara en base a las ventas que haran los vendedores
*/

#include <iostream>
#include <stdlib.h>
#include <fstream>
#include <windows.h>
#include <string>
#include <sstream>
#include <tchar.h>
#include <conio.h>
#include <chrono>
#include <thread>
#include <string.h>

using namespace std;
HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);

//============================

string _code;
string _nombre;
string _ci;
string _sueldoStr;
string _linea;
string _CorNme;
string _datos;
string _rutas;
char sino;
double _sueldoNum;
bool truefalse = false;

//============================
void escritura();
void archivoEscritura();
void Busqueda_De_Datos();
void gotoxy(double x, double y);
void menu_1_detalles(string _code, string _nombre, string _ci, string _rutas, double _sueldoNum);
void menu_1(string _code, string _nombre, string _ci, string _rutas, double _sueldoNum);
void ventana_emergente();
void start_buttom_animation(double y1, double y2, double y3);
void start_buttom(string T_boton1, string T_boton2, string T_boton3, string T_botonUlti, int numero);
void start();
void EscribirInforme();
double calcularComision(double sueldo);
void GuardarComision(string Linea_texto, string textoo, string codigoid, string nombre, string cedula, string rutas);
void EscribirdatosStart();
int Comparar_datos(string nombre);
int user();
void Marco_p();
void UserPass();
void Unefalogo();

int main()
{
    SetConsoleTitle("Calculadora de Comisiones por Ventas-----HAYEL C.A");
    Unefalogo();
    char decicion;
    archivoEscritura();
    //-------------------header...

clave_error:
    UserPass();
    if (user() == 1)
    {
    backspace:
        start();
        start_buttom("[1]Buscar Vendedor", "[2]Crear Informe", "[3]Resetear Datos", "[Esc]Salir", 2);
    }
    else
    {
        gotoxy(65, 26);
        cout << "Clave Incorrecta.\n";
        this_thread::sleep_for(chrono::seconds(1));
        goto clave_error;
    }
    // Voy a dejar aqui la funcion que se encargara de escribir los datos en el start
    // no se donde ponerlo xd.

    EscribirdatosStart();

    // aqui lo dejo xdddd.

    while (truefalse != true)
    {
        decicion = _getch();

        switch (decicion)
        {
        case 49:
            start_buttom_animation(10, 11, 12);
            this_thread::sleep_for(chrono::milliseconds(200));
            start_buttom("[1]Buscar Vendedor", "[2]Crear Informe", "[3]Resetear Datos", "[Esc]Salir", 2);
        codigo_incorrecto:
            this_thread::sleep_for(chrono::milliseconds(500));
            ventana_emergente();
            /* Aqui en este punto tuve un error que no encontraba solucion, pero lo hice
            la funcion "Busqueda_De_Datos" debe ser un void para que funcione.
            La cuestion es que queria que fuera un int o string para que
            en caso de que encontrara el dato retornara un valor, en caso
            contrario que retornara un valor distinto. Esto lo queria para que el
            programa supiera cuando se ingresara un codigo de empleado incorrecto o que no
            exista. para indicarle si el codigo que ingreso es incorrecto este evalua la
            variable "_sueldoNum" que es igual a 0 hasta que se emplea de forma
            exitosa la funcion "Busqueda_De_Datos" que siempre le dara un valor distinto a 0.
            */
            _sueldoNum = 0;
            // menu de busqueda
            gotoxy(35, 13);
            cout << "Ingrese el Codigo Del Empleado:";
            gotoxy(35, 15);
            cout << "-------------------------------";
            gotoxy(35, 14);
            cin >> _CorNme; // Aqui se pide el codigo id
        terminarcomision:
            Busqueda_De_Datos();
            if (_sueldoNum == 0)
            {
                gotoxy(35, 16);
                cout << "Codigo Incorrecto...";
                this_thread::sleep_for(chrono::milliseconds(800));
                goto codigo_incorrecto;
            }
            else
            {
                menu_1(_code, _nombre, _ci, _rutas, _sueldoNum);
                start_buttom("[1]Anadir Comision", "", "", "[<--]Atras", 0);
                // aqui se preguntara que se desea hacer en el menu1
                while (true)
                {
                    decicion = _getch();

                    switch (decicion)
                    {
                    case 49:

                        if (Comparar_datos(_nombre) == 1)
                        {
                            gotoxy(30, 16);
                            cout << "Ya se le agrego una comision a este vendedor";
                            this_thread::sleep_for(chrono::milliseconds(800));
                            goto terminarcomision;
                        }
                        else
                        {
                            start_buttom_animation(10, 11, 12);
                            this_thread::sleep_for(chrono::milliseconds(200));
                            start_buttom("[1]Anadir Comision", "", "", "[<--]Atras", 0);
                            ventana_emergente();
                            calcularComision(_sueldoNum);
                            GuardarComision(_linea, _datos, _code, _nombre, _ci, _rutas);
                            goto terminarcomision;
                        }
                        break;
                    case 8:
                        start_buttom_animation(24, 25, 26);
                        this_thread::sleep_for(chrono::milliseconds(200));
                        start_buttom("[1]Anadir Comision", "", "", "[<--]Atras", 0);
                        this_thread::sleep_for(chrono::milliseconds(500));
                        goto backspace;
                    }
                }
            }

            break;
        // casi si presiona el numero 2
        case 50:
            start_buttom_animation(14, 15, 16);
            this_thread::sleep_for(chrono::milliseconds(200));
            start_buttom("[1]Buscar Vendedor", "[2]Crear Informe", "[3]Resetear Datos", "[Esc]Salir", 2);
            EscribirInforme();

            break;
        // caso si presiona el numero 3
        case 51:
            start_buttom_animation(20, 21, 22);
            this_thread::sleep_for(chrono::milliseconds(200));
            start_buttom("[1]Buscar Vendedor", "[2]Crear Informe", "[3]Resetear Datos", "[Esc]Salir", 2);
            escritura();
            goto backspace;
            break;

            // caso si presiona ESC
        case 27:
            start_buttom_animation(24, 25, 26);
            this_thread::sleep_for(chrono::milliseconds(200));
            start_buttom("[1]Buscar Vendedor", "[2]Crear Informe", "[3]Resetear Datos", "[Esc]Salir", 2);
            this_thread::sleep_for(chrono::milliseconds(500));
            ventana_emergente();
            gotoxy(37, 11);
            cout << "[ Desea Salir del Programa? ]";
            gotoxy(29, 12);
            cout << "Para el buen funcionamiento del programa y";
            gotoxy(27, 13);
            cout << "la optimizacion de procesos es necesario que se";
            gotoxy(27, 14);
            cout << "realizen las funciones numero [2] y [3] en este";
            gotoxy(31, 15);
            cout << "orden...[ Desea Salir del Programa? ]";
            gotoxy(27, 16);
            cout << "                  [y / n]";

            while (truefalse != true)
            {
                sino = _getch();
                if (sino == 'n' || sino == 'N')
                {
                    goto backspace;
                }
                else if (sino == 'y' || sino == 'Y')
                {
                    truefalse = true;
                }
            }
        default: ;
        }
    }
}

/*
ArchivoLectura es una funcion que se encargara de leer la
informacion almacenada en la base de datos(en el archivo de texto).
*/

void Busqueda_De_Datos()
{
    string code;
    string nombre;
    string ci;
    string sueldoStr;
    string rutas;
    string linea;
    string datos;
    double sueldoNum;

    ifstream archivoLectura("base_Datos_Alpha.txt");

    while (getline(archivoLectura, linea))
    {
        datos = datos + linea + "\n";
        stringstream ss(linea);
        // Aqui se guardan los datos de la variable linea
        // primero se dividen e individualmente se guardan en variables.

        getline(ss, code, ',');
        getline(ss, nombre, ',');
        getline(ss, ci, ',');
        getline(ss, rutas, ',');
        getline(ss, sueldoStr);

        // La informacion de la variable sueldoStr esta guardada como
        // un string pero la necesitamos en double, por eso se hace
        // una trasformacion

        sueldoNum = stod(sueldoStr);

        if (_CorNme == code)
        {
            _code = code;
            _nombre = nombre;
            _ci = ci;
            _sueldoNum = sueldoNum;
            _rutas = rutas;
            _linea = linea;
        }
    }
    archivoLectura.close();
    _datos = datos;
}