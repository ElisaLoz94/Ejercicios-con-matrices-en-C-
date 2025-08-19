#include <iostream>

using namespace std;

int main() {

    // Matriz 2 x 2
    int matriz[2][2] = {
        {10, 20}, 
        {30, 40}
    };

    // Mostrar la matriz 
    cout << "Muestrame mi primera matriz: " << endl;
    for (int fila = 0; fila < 2; fila++) {
        for (int columna = 0; columna < 2; columna++) {
            cout << matriz[fila][columna] << " "; 
        }
        cout << endl;
    }
return 0; 
}
