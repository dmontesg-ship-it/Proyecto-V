#include <iostream>
using namespace std;

int main() {
    int meses;
    float ahorro, total = 0, promedio;
    float mayorAhorro = 0;
    int mesMayor = 0;
    int contador500 = 0;

    cout << "========== CAJERO DE AHORRO ==========" << endl;


    cout << "Ingrese la cantidad de meses: ";
    cin >> meses;

    if (meses <= 0) {
        cout << "Error: Debe ingresar al menos 1 mes." << endl;
        return 0;
    }

    for (int i = 1; i <= meses; i++) {
        cout << "Mes " << i << " - Ingrese ahorro: Q";
        cin >> ahorro;

        total += ahorro;

      
        if (i == 1 || ahorro > mayorAhorro) {
            mayorAhorro = ahorro;
            mesMayor = i;
        }

        if (ahorro >= 500) {
            contador500++;
        }
    }

    promedio = total / meses;

    cout << "\n===== RESULTADOS =====" << endl;
    cout << "Total ahorrado: Q" << total << endl;
    cout << "Promedio: Q" << promedio << endl;
    cout << "Mayor ahorro: Q" << mayorAhorro << " en el mes " << mesMayor << endl;
    cout << "Meses con ahorro >= Q500: " << contador500 << endl;

    return 0;
}


