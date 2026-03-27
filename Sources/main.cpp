#include <iostream>

#include "ejercicios.h"

using namespace std;

int main() {
    int opcion;

    do {
        cout << endl;
        cout << "Seleccione el problema a ejecutar" << endl;
        cout << "1. Problema 1" << endl;
        cout << "3. Problema 3" << endl;
        cout << "5. Problema 5" << endl;
        cout << "7. Problema 7" << endl;
        cout << "9. Problema 9" << endl;
        cout << "11. Problema 11" << endl;
        cout << "13. Problema 13" << endl;
        cout << "15. Problema 15" << endl;
        cout << "17. Problema 17" << endl;
        cout << "0. Salir" << endl;
        cout << "Opcion: ";
        cin >> opcion;

        switch (opcion) {
        case 1:
            ejercicio1();
            break;
        case 3:
            ejercicio3();
            break;
        case 5:
            ejercicio5();
            break;
        case 7:
            ejercicio7();
            break;
        case 9:
            ejercicio9();
            break;
        case 11:
            ejercicio11();
            break;
        case 13:
            ejercicio13();
            break;
        case 15:
            ejercicio15();
            break;
        case 17:
            ejercicio17();
            break;
        case 0:
            cout << "Programa finalizado." << endl;
            break;
        default:
            cout << "Opcion invalida." << endl;
            break;
        }
    } while (opcion != 0);

    return 0;
}
