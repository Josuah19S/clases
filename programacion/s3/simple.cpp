/*
Estructuras de control selectivas
Alternativa simple
Ejercicio: Determine si un número es mayor a cero.
*/

#include<iostream>
using namespace std;

int main() {
  int num;

  cout << "Ingrese un número: \n";
  cin >> num;

  if (num > 0) {
    cout << "El número es mayor a cero...\n";
  }
  
  return 0;
}