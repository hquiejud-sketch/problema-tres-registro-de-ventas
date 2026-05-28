#include <iostream>
using namespace std;

int main() {
    float ventas[7];
    float total = 0;
    float mayorVenta;
    int diaMayor = 0;
    bool huboCero = false;

    // Ingreso de ventas
    for (int i = 0; i < 7; i++) {
        cout << "Ingrese las ventas del dia " << i + 1 << ": ";
        cin >> ventas[i];

        total += ventas[i];

        // Verificar mayor venta
        if (i == 0 || ventas[i] > mayorVenta) {
            mayorVenta = ventas[i];
            diaMayor = i;
        }

        // Verificar si hubo un día sin ventas
        if (ventas[i] == 0) {
            huboCero = true;
        }
    }

    // Mostrar total
    cout << "\nTotal de ventas de la semana: " << total << endl;

    // Mostrar día con mayores ventas
    cout << "El dia con mayores ventas fue el dia "
        << diaMayor + 1
        << " con ventas de: " << mayorVenta << endl;

    // Mostrar si hubo días sin ventas
    if (huboCero) {
        cout << "Si hubo al menos un dia sin ventas." << endl;
    }
    else {
        cout << "No hubo dias sin ventas." << endl;
    }

    return 0;
}