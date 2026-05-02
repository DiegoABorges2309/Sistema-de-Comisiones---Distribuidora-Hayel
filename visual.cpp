#include <iostream>
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <chrono>
#include <thread>
#include <string.h>

using namespace std;

void gotoxy(double x, double y);

void menu_1_detalles(string _code, string _nombre, string _ci, string _rutas, double _sueldoNum)
{
  /*
  En esta duncion se pintaran los detalles del menu 1
  como por ejemplo el nombre, la cedula . Mas que todo
  en esta funcion dara los espacios en donde estaran los
  nombres y tal
  */

  // texto de la foto

  gotoxy(85.5, 7.5);
  cout << "Foto";

  // lineas horizontales

  int rango = 3;

  for (int i = 25; i < 97; i++)
  {
    //--1
    gotoxy(i, 2);
    printf("%c", 196);
    gotoxy(i, 13);
    printf("%c", 196);
    gotoxy(i, 15);
    printf("%c", 205);
    if (rango < 13)
    {
      gotoxy(25, rango);
      cout << "-------------------------------------------------------";
      rango = rango + 2;
    }
  }
  gotoxy(49, 1);
  cout << "[Datos del Vendedor]";
  gotoxy(26, 4);
  cout << "Codigo ID:";
  gotoxy(26, 6);
  cout << "Nombre:";
  gotoxy(26, 8);
  cout << "Cedula de Identidad:";
  gotoxy(26, 10);
  cout << "Suedo Acumulado:";
   gotoxy(26, 12);
  cout << "Ruta:";
  // escribir los datos
  gotoxy(57, 4);
  cout << _code;
  gotoxy(53, 6);
  cout << _nombre;
  gotoxy(54, 8);
  cout << _ci;
  gotoxy(58, 10);
  cout << _sueldoNum;
  gotoxy(55, 12);
  cout << _rutas;
  gotoxy(68, 10);
  cout << "$";
}

void menu_1(string _code, string _nombre, string _ci, string _rutas, double _sueldoNum)
{
  system("cls");
  // marco grande
  for (float i = 1; i < 29; i++)
  {
    gotoxy(97.5, i);
    printf("%c", 177);
    gotoxy(2, i);
    printf("%c", 177);
  }
  // esquinas
  gotoxy(1, 0.5);
  printf("%c", 201);
  gotoxy(1, 29);
  printf("%c", 200);
  gotoxy(98.5, 0.5);
  printf("%c", 187);
  gotoxy(98.5, 29);
  printf("%c", 188);
  // lineas horizontales
  for (int i = 2; i < 98; i++)
  {
    gotoxy(i, 1);
    printf("%c", 177);
    gotoxy(i, 0.5);
    printf("%c", 205);
    gotoxy(i, 28);
    printf("%c", 177);
    gotoxy(i, 29);
    printf("%c", 205);
  }

  // lineas verticales
  for (float i = 1; i < 29; i++)
  {
    gotoxy(1, i);
    printf("%c", 186);

    gotoxy(24, i);
    printf("%c", 186);

    gotoxy(98.5, i);
    printf("%c", 186);
  }
  gotoxy(24, 0.5);
  printf("%C", 203);
  gotoxy(24, 29);
  printf("%C", 202);
  // Decoraciones internas del cuadro

  gotoxy(80, 3);
  printf("%c", 201);
  gotoxy(80, 12);
  printf("%c", 200);
  gotoxy(94, 3);
  printf("%c", 187);
  gotoxy(94, 12);
  printf("%c", 188);

  // lineas horizontales

  for (int i = 81; i < 94; i++)
  {
    gotoxy(i, 3);
    printf("%c", 205);
    gotoxy(i, 12);
    printf("%c", 205);
  }
  // lineas verticales
  for (int i = 4; i < 12; i++)
  {
    gotoxy(80, i);
    printf("%c", 186);
    gotoxy(94, i);
    printf("%c", 186);
  }

  menu_1_detalles(_code, _nombre, _ci, _rutas, _sueldoNum);
}

void ventana_emergente()
{
  /*
  Este tambien se modifico para que la funcion sea reutilizable
  */
  // borrar
  double y = 10;

  for (int i = 25; i < 76; i++)
  {
    gotoxy(i, y);
    printf("%c", 32);

    if (i == 75 && y < 18)
    {
      i = 24;
      y++;
    }
  }
  // escribir
  gotoxy(25, 10);
  printf("%c", 201);
  gotoxy(75, 10);
  printf("%c", 187);
  //------
  gotoxy(25, 18);
  printf("%c", 200);
  gotoxy(75, 18);
  printf("%c", 188);
  // lineas horizontalesIN
  for (int i = 26; i < 75; i++)
  {
    gotoxy(i, 11);
    printf("%C", 177);
    gotoxy(i, 17);
    printf("%C", 177);
  }
  // lineas verticalesIN
  for (int i = 11; i < 18; i++)
  {
    gotoxy(26, i);
    printf("%C", 177);
    gotoxy(74, i);
    printf("%C", 177);
  }
  // lineas horizontales
  for (int i = 26; i < 75; i++)
  {
    gotoxy(i, 10);
    printf("%C", 205);
    gotoxy(i, 18);
    printf("%C", 205);
  }
  // lineas verticales
  for (int i = 11; i < 18; i++)
  {
    gotoxy(25, i);
    printf("%C", 186);
    gotoxy(75, i);
    printf("%C", 186);
  }
}

void start_buttom_animation(double y1, double y2, double y3)
{
  /*
  Aqui tuve que hacer unos cambios,como paso con la funcion de boton
  sale mejor que esta funcion pueda ser reutilizable
  por eso esta inicializa unas variables y que van desde
  el 1 al 3. y1 uno es la altura principal, y2 es la intermedia
  y y3 es la inferior
  */
  gotoxy(4, y1);
  printf("%c", 218);
  gotoxy(21, y1);
  printf("%c", 191);
  //------
  gotoxy(4, y3);
  printf("%c", 192);
  gotoxy(21, y3);
  printf("%c", 217);
  // lineas horizontales
  for (int i = 5; i < 21; i++)
  {
    gotoxy(i, y1);
    printf("%C", 196);
    gotoxy(i, y3);
    printf("%C", 196);
  }
  // lineas verticales
  gotoxy(4, y2);
  printf("%C", 179);
  gotoxy(21, y2);
  printf("%C", 179);
  // texto
  for (int i = 5; i < 21; i++)
  {
    gotoxy(i, y2);
    printf("%c", 177);
  }
}

void start_buttom(string T_boton1, string T_boton2, string T_boton3, string T_botonUlti, int numero)
{
  gotoxy(4, 10);
  printf("%c", 201);
  gotoxy(21, 10);
  printf("%c", 187);
  //------
  gotoxy(4, 12);
  printf("%c", 200);
  gotoxy(21, 12);
  printf("%c", 188);
  // lineas horizontales
  for (int i = 5; i < 21; i++)
  {
    gotoxy(i, 10);
    printf("%C", 205);
    gotoxy(i, 12);
    printf("%C", 205);
  }
  // lineas verticales
  gotoxy(4, 11);
  printf("%C", 186);
  gotoxy(21, 11);
  printf("%C", 186);
  // texto
  gotoxy(4, 11);
  //"[1]Buscar Personal"
  cout << T_boton1;

  // buttom Esc

  gotoxy(4, 24);
  printf("%c", 201);
  gotoxy(21, 24);
  printf("%c", 187);
  //------
  gotoxy(4, 26);
  printf("%c", 200);
  gotoxy(21, 26);
  printf("%c", 188);
  // lineas horizontales
  for (int i = 5; i < 21; i++)
  {
    gotoxy(i, 24);
    printf("%C", 205);
    gotoxy(i, 26);
    printf("%C", 205);
  }
  // lineas verticales
  gotoxy(4, 25);
  printf("%C", 186);
  gotoxy(21, 25);
  printf("%C", 186);
  // texto
  gotoxy(8, 25);
  cout << T_botonUlti;

  if (numero == 2)
  {
    // buttom resetear base de datos

    gotoxy(4, 20);
    printf("%c", 201);
    gotoxy(21, 20);
    printf("%c", 187);
    //------
    gotoxy(4, 22);
    printf("%c", 200);
    gotoxy(21, 22);
    printf("%c", 188);
    // lineas horizontales
    for (int i = 5; i < 21; i++)
    {
      gotoxy(i, 20);
      printf("%C", 205);
      gotoxy(i, 22);
      printf("%C", 205);
    }
    // lineas verticales
    gotoxy(4, 21);
    printf("%C", 186);
    gotoxy(21, 21);
    printf("%C", 186);
    // texto
    gotoxy(5, 21);

    cout << T_boton3;

    // buttom para crear un informe

    gotoxy(4, 14);
    printf("%c", 201);
    gotoxy(21, 14);
    printf("%c", 187);
    //------
    gotoxy(4, 16);
    printf("%c", 200);
    gotoxy(21, 16);
    printf("%c", 188);
    // lineas horizontales
    for (int i = 5; i < 21; i++)
    {
      gotoxy(i, 14);
      printf("%C", 205);
      gotoxy(i, 16);
      printf("%C", 205);
    }
    // lineas verticales
    gotoxy(4, 15);
    printf("%C", 186);
    gotoxy(21, 15);
    printf("%C", 186);
    // texto
    gotoxy(5, 15);

    cout << T_boton2;
  }
}

void start()
{
  system("mode con: cols=100 lines=30");
  system("cls");
  system("COLOR 71");
  // marco grande
  for (float i = 1; i < 29; i++)
  {
    gotoxy(97.5, i);
    printf("%c", 177);
    gotoxy(2, i);
    printf("%c", 177);
  }
  // esquinas
  gotoxy(1, 0.5);
  printf("%c", 201);
  gotoxy(1, 29);
  printf("%c", 200);
  gotoxy(98.5, 0.5);
  printf("%c", 187);
  gotoxy(98.5, 29);
  printf("%c", 188);
  // lineas horizontales
  for (int i = 2; i < 98; i++)
  {
    gotoxy(i, 1);
    printf("%c", 177);
    gotoxy(i, 4.5);
    printf("%c", 177);
    gotoxy(i, 6.5);
    printf("%c", 177);
    gotoxy(i, 0.5);
    printf("%c", 205);
    gotoxy(i, 5.5);
    printf("%c", 205);

    gotoxy(i, 28);
    printf("%c", 177);
    gotoxy(i, 29);
    printf("%c", 205);
  }

  // lineas verticales
  float y = 6;
  for (float i = 1; i < 29; i++)
  {
    gotoxy(1, i);
    printf("%c", 186);
    if (y < 29)
    {
      gotoxy(24, y);
      printf("%c", 186);
      y++;
    }
  }
  for (float i = 1; i < 29; i++)
  {
    gotoxy(98.5, i);
    printf("%c", 186);
  }

  gotoxy(24, 5.5);
  printf("%C", 203);
  gotoxy(24, 29);
  printf("%C", 202);
  // textos
  gotoxy(4, 8);
  cout << "Presione la tecla ";
  // lado derecho
  for (int i = 25; i < 97; i++)
  {
    gotoxy(i, 8);
    printf("%C", 196);
    gotoxy(i, 10);
    printf("%C", 205);
  }
  gotoxy(33, 2);
  cout << "Calculadora de Comisiones Por Ventas";
  gotoxy(75, 3);
  cout << "CORPORACION HAYEL C.A";
  gotoxy(79, 7);
  cout << "Fecha: XX/XX/2024";
  gotoxy(25, 9);
  cout << "          ID                     Nombre                  Sueldo";
  gotoxy(49, 9);
  printf("%c", 186);
  gotoxy(72, 9);
  printf("%c", 186);

  for (int i = 11; i < 28; i++)
  {
    gotoxy(49, i);
    printf("%c", 179);
    gotoxy(72, i);
    printf("%c", 179);
  }
}

void Marco_p()
{
  // marco......
  // esquinas...
  gotoxy(46, 18);
  printf("%c", 201);
  gotoxy(124, 18);
  printf("%c", 187);
  gotoxy(124, 31);
  printf("%c", 188);
  gotoxy(46, 31);
  printf("%c", 200);
  // lineas horizontales
  for (int i = 48; i < 123; i++)
  {
    gotoxy(i, 18);
    printf("%c", 205);
  }
  for (int i = 48; i < 123; i++)
  {
    gotoxy(i, 31);
    printf("%c", 205);
  }
  // lineas verticales
  for (int i = 20; i < 30; i++)
  {
    gotoxy(46, i);
    printf("%c", 186);
  }
  for (int i = 20; i < 30; i++)
  {
    gotoxy(124, i);
    printf("%c", 186);
  }
}

void UserPass()
{
  system("cls");
  system("COLOR 71");
  // lineas horizontales
  for (int i = 1; i < 169; i++)
  {
    gotoxy(i, 0.5);
    printf("%c", 254);
  }
  for (int i = 1; i < 169; i++)
  {
    gotoxy(i, 43.5);
    printf("%c", 254);
  }
  // lineas verticales
  for (float i = 1; i < 42.5; i++)
  {
    gotoxy(1, i);
    printf("%c", 219);
  }
  for (float i = 1; i < 42.5; i++)
  {
    gotoxy(168, i);
    printf("%c", 219);
  }
  Marco_p();

  // lineas horizontales
  for (int i = 48; i < 123; i++)
  {
    gotoxy(i, 20);
    printf("%c", 177);
    gotoxy(i, 19);
    printf("%c", 178);
  }
  for (int i = 48; i < 123; i++)
  {
    gotoxy(i, 29);
    printf("%c", 177);
    gotoxy(i, 30);
    printf("%c", 178);
  }
  // lineas verticales
  for (int i = 20; i < 30; i++)
  {
    gotoxy(50, i);
    printf("%c", 176);
    gotoxy(49, i);
    printf("%c", 177);
    gotoxy(48, i);
    printf("%c", 178);
  }
  for (int i = 20; i < 30; i++)
  {
    gotoxy(120, i);
    printf("%c", 176);
    gotoxy(121, i);
    printf("%c", 177);
    gotoxy(122, i);
    printf("%c", 178);
  }
}

void Unefalogo()
{
  this_thread::sleep_for(chrono::seconds(5));
  system("mode con: cols=170 lines=44 ");
  // este sera los colores para el programa >> system("COLOR 71");, el 7 es el fondo y el 1 es la letra
  system("COLOR 1f");
  // lineas Verticales
  double a = 48;
  double j = 57;
  double n1 = 64;
  double n2 = 73;
  double e1 = 80;
  double f1 = 96;
  for (double i = 20; i < 30; i++)
  {
    gotoxy(a, i);
    printf("%c", 219);
    gotoxy(j, i);
    printf("%c", 219);
    gotoxy(n1, i);
    printf("%c", 219);
    gotoxy(n2, i);
    printf("%c", 219);
    gotoxy(e1, i);
    printf("%c", 219);
    gotoxy(f1, i);
    printf("%c", 219);
    if (i == 29 && a < 51 && j < 60 && n1 < 67 && n2 < 76 && e1 < 82 && f1 < 99)
    {
      i = 19;
      j = j + 1;
      a = a + 1;
      n1 = n1 + 1;
      n2 = n2 + 1;
      e1 = e1 + 1;
      f1 = f1 + 1;
    }
  }
  // Lineas Horizontales
  double Uh = 28;
  for (double i = 48; i < 58; i++)
  {
    gotoxy(i, Uh);
    printf("%c", 219);
    if (i == 57 && Uh < 29)
    {
      i = 48;
      Uh = Uh + 1;
    }
  }
  double ev1 = 20;
  double ev2 = 24;
  double ev3 = 28;
  for (double i = 82; i < 92; i++)
  {
    gotoxy(i, ev1);
    printf("%c", 219);
    gotoxy(i, ev2);
    printf("%c", 219);
    gotoxy(i, ev3);
    printf("%c", 219);

    if (i == 91 && ev1 < 21 && ev3 < 29 && ev2 < 25)
    {
      i = 82;
      ev1 = ev1 + 1;
      ev3 = ev3 + 1;
      ev2 = ev2 + 1;
    }
  }
  double fv1 = 20;
  double fv2 = 24;
  for (double i = 98; i < 108; i++)
  {
    gotoxy(i, fv1);
    printf("%c", 219);
    gotoxy(i, fv2);
    printf("%c", 219);

    if (i == 107 && fv1 < 21 && fv2 < 25)
    {
      i = 98;
      fv1 = fv1 + 1;
      fv2 = fv2 + 1;
    }
  }
  float a7 = 26;
  for (int i = 112; i < 119; i++)
  {
    gotoxy(i, a7);
    printf("%c", 219);
    if (i == 118 && a7 < 27)
    {
      i = 112;
      a7++;
    }
  }
  // Lineas diagonales
  float n3 = 67;
  float n4 = 68;
  float n5 = 69;
  for (double i = 20; i < 30; i++)
  {
    gotoxy(n3, i);
    printf("%c", 219);
    gotoxy(n4, i);
    printf("%c", 219);
    gotoxy(n5, i);
    printf("%c", 219);
    if (i < 29)
    {
      n3 = n3 + 0.4;
      n4 = n4 + 0.4;
      n5 = n5 + 0.4;
    }
  }
  float a1 = 109;
  float a2 = 110;
  float a3 = 111;
  for (double i = 29; i > 19; i--)
  {
    gotoxy(a1, i);
    printf("%c", 219);
    gotoxy(a2, i);
    printf("%c", 219);
    gotoxy(a3, i);
    printf("%c", 219);
    if (i > 21)
    {
      a1 = a1 + 0.5;
      a2 = a2 + 0.5;
      a3 = a3 + 0.5;
    }
  }
  float a4 = 116;
  float a5 = 117;
  float a6 = 118;
  for (double i = 20; i < 30; i++)
  {
    gotoxy(a4, i);
    printf("%c", 219);
    gotoxy(a5, i);
    printf("%c", 219);
    gotoxy(a6, i);
    printf("%c", 219);
    if (i < 29)
    {
      a4 = a4 + 0.5;
      a5 = a5 + 0.5;
      a6 = a6 + 0.5;
    }
  }
  Marco_p();
  // marco grande
  // esquinas
  gotoxy(1, 0.5);
  printf("%c", 201);
  gotoxy(1, 43.5);
  printf("%c", 200);
  gotoxy(168, 0.5);
  printf("%c", 187);
  gotoxy(168, 43.5);
  printf("%c", 188);
  // lineas horizontales
  for (int i = 2; i < 168; i++)
  {
    gotoxy(i, 0.5);
    printf("%c", 205);
  }
  for (int i = 2; i < 168; i++)
  {
    gotoxy(i, 43.5);
    printf("%c", 205);
  }
  // lineas verticales
  for (float i = 1; i < 42.5; i++)
  {
    gotoxy(1, i);
    printf("%c", 186);
  }
  for (float i = 1; i < 42.5; i++)
  {
    gotoxy(168, i);
    printf("%c", 186);
  }
  // wait..
  gotoxy(2, 42.5);

  this_thread::sleep_for(chrono::seconds(4));
}
