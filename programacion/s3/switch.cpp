/*
Estructuras de control selectivas
Sentencia switch
*/

#include<iostream>
using namespace std;

int main() {
  int opcion;

  cin >> opcion;

  switch(opcion) {
    case 1: cout << "Opción 1"; break;
    case 2: cout << "Opción 2"; break;
    case 3: cout << "Opción 3"; break;
    default: cout << "Ingrese un valor entre 1 a 3..."; break;
  }

  cout << "\n";
  
  return 0;
}