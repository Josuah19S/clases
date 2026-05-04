/*
Estructura de control secuencial
Ejercicio:
Si se tiene como datos de entrada el radio y la altura de un cilindro. Calcular el área lateral y el volumen del cilindro.
*/

#include<iostream>
using namespace std;

const float PI = 3.1416;

int main() {
  float al, vol, altura, radio; // al = area lateral, vol = volumen

  cout << "Ingrese la altura del cilindro: ";
  cin >> altura;

  cout << "Ingrese el radio del cilindro: ";
  cin >> radio;

  al = 2 * PI * radio * altura;
  vol = PI * radio * radio * altura;

  cout << "El área lateral es de " << al << " y el volumen es de " << vol << "\n";
  
  return 0;
}