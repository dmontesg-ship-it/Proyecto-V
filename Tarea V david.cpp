#include <iostream>
using namespace std;

int main() {
    float nota, suma = 0, promedio;
    int contadorMayoresIguales = 0;
    int contadorMenores = 0;

    cout << "========== CONTROL DE CALIFICACIONES ==========" << endl;

    for (int i = 1; i <= 5; i++) {
        cout << "Ingrese la nota #" << i << ": ";
        cin >> nota;

      
        suma += nota;

     
        if (nota >= 61) {
            contadorMayoresIguales++;
        } else {
            contadorMenores++;
        }
    }


    promedio = suma / 5;


    cout << "\n========== RESULTADOS ==========" << endl;
    cout << "Suma total de notas: " << suma << endl;
    cout << "Promedio: " << promedio << endl;
    cout << "Cantidad de notas >= 61: " << contadorMayoresIguales << endl;
    cout << "Cantidad de notas < 61: " << contadorMenores << endl;

  
    if (promedio >= 61) {
        cout << "Estado del estudiante: APRUEBA" << endl;
    } else {
        cout << "Estado del estudiante: REPRUEBA" << endl;
    }

    return 0;
}
