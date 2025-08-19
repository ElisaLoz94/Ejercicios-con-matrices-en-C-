#include <iostream>

using namespace std;

int main() {

    int filas = 4;
    int columnas = 4;

    int matriz [filas][columnas] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8}, 
        {9, 10, 11, 12},
        {13, 14, 15, 16}
    };

    // Suma de elementos
     int suma = 0; 
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            suma += matriz[i][j];

        }

    }
    cout << "La suma de esta matriz es de " << ": " << suma << endl;

    return 0; 

}