#include <iostream>

using namespace std;

const int FILAS_CINE = 15;
const int COLUMNAS_CINE = 20;
const int FILAS_IMAGEN = 6;
const int COLUMNAS_IMAGEN = 8;

void ejercicio1() {
    int cantidad;
    int billetes[10] = {50000, 20000, 10000, 5000, 2000, 1000, 500, 200, 100, 50};
    int cantidad_billetes;

    cout << "Ingrese dinero: ";
    cin >> cantidad;

    if (cantidad < 0) {
        cout << "Error, valor invalido." << endl;
        return;
    }

    cout << "La cantidad " << cantidad << ":" << endl;
    for (int i = 0; i < 10; i++) {
        cantidad_billetes = cantidad / billetes[i];
        cantidad = cantidad % billetes[i];
        cout << billetes[i] << ": " << cantidad_billetes << endl;
    }

    cout << "Faltante: " << cantidad << endl;
}

int longitud_cadena(const char cadena[]) {
    int i = 0;
    while (cadena[i] != '\0') {
        i++;
    }
    return i;
}

bool comparar_cadenas(const char cadena1[], const char cadena2[]) {
    int longitud1 = longitud_cadena(cadena1);
    int longitud2 = longitud_cadena(cadena2);

    if (longitud1 != longitud2) {
        return false;
    }

    for (int i = 0; i < longitud1; i++) {
        if (cadena1[i] != cadena2[i]) {
            return false;
        }
    }

    return true;
}

void ejercicio3() {
    char cadena1[100];
    char cadena2[100];

    cout << "Ingrese la primera cadena: ";
    cin >> cadena1;
    cout << "Ingrese la segunda cadena: ";
    cin >> cadena2;

    if (comparar_cadenas(cadena1, cadena2)) {
        cout << "Las cadenas son iguales" << endl;
    } else {
        cout << "Las cadenas son diferentes" << endl;
    }
}

void entero_a_cadena(const int numero_original, char cadena[]) {
    int i = 0;
    int copia;
    char auxiliar[100];
    int j = 0;
    bool negativo = false;
    int numero = numero_original;

    if (numero == 0) {
        cadena[0] = '0';
        cadena[1] = '\0';
        return;
    }

    if (numero < 0) {
        negativo = true;
        numero = numero * -1;
    }

    copia = numero;

    while (copia > 0) {
        int digito = copia % 10;
        auxiliar[j] = static_cast<char>(digito + '0');
        copia = copia / 10;
        j++;
    }

    if (negativo) {
        cadena[i] = '-';
        i++;
    }

    for (int k = j - 1; k >= 0; k--) {
        cadena[i] = auxiliar[k];
        i++;
    }

    cadena[i] = '\0';
}

void ejercicio5() {
    int numero;
    char cadena[100];

    cout << "Ingrese un numero entero: ";
    cin >> numero;

    entero_a_cadena(numero, cadena);

    cout << "La cadena resultante es: " << cadena << endl;
}

void eliminar_repetidos(const char original[], char sin_repetidos[]) {
    int largo = longitud_cadena(original);
    int posicion = 0;

    for (int i = 0; i < largo; i++) {
        bool repetido = false;

        for (int j = 0; j < posicion; j++) {
            if (original[i] == sin_repetidos[j]) {
                repetido = true;
                break;
            }
        }

        if (!repetido) {
            sin_repetidos[posicion] = original[i];
            posicion++;
        }
    }

    sin_repetidos[posicion] = '\0';
}

void ejercicio7() {
    char original[200];
    char sin_repetidos[200];

    cout << "Ingrese una cadena: ";
    cin >> original;

    eliminar_repetidos(original, sin_repetidos);

    cout << "Original: " << original << endl;
    cout << "Sin repetidos: " << sin_repetidos << endl;
}

int convertir_digitos_a_entero(const char cadena[], const int inicio, const int cantidad) {
    int numero = 0;

    for (int i = 0; i < cantidad; i++) {
        numero = numero * 10 + (cadena[inicio + i] - '0');
    }

    return numero;
}

void ejercicio9() {
    int n;
    char cadena[201];

    cout << "Ingrese n: ";
    cin >> n;
    cout << "Ingrese la cadena numerica: ";
    cin >> cadena;

    int largo = longitud_cadena(cadena);

    if (n <= 0 || n > largo) {
        cout << "No es posible dividir la cadena con ese valor de n." << endl;
        return;
    }

    int residuo = largo % n;
    int posicion = 0;
    int suma = 0;

    cout << "Original: " << cadena << endl;
    cout << "Suma: ";

    if (residuo > 0) {
        int primer_numero = convertir_digitos_a_entero(cadena, posicion, residuo);
        suma += primer_numero;
        cout << primer_numero;
        posicion += residuo;
    }

    while (posicion < largo) {
        int numero = convertir_digitos_a_entero(cadena, posicion, n);
        suma += numero;

        if (posicion != 0 || residuo > 0) {
            cout << "+";
        }

        cout << numero;
        posicion += n;
    }

    cout << "=" << suma << endl;
    cout << "Suma: " << suma << "." << endl;
}

void inicializar_sala(char sala[FILAS_CINE][COLUMNAS_CINE]) {
    for (int i = 0; i < FILAS_CINE; i++) {
        for (int j = 0; j < COLUMNAS_CINE; j++) {
            sala[i][j] = '-';
        }
    }
}

void mostrar_sala(const char sala[FILAS_CINE][COLUMNAS_CINE]) {
    cout << "   ";
    for (int j = 0; j < COLUMNAS_CINE; j++) {
        if (j + 1 < 10) {
            cout << " " << j + 1 << " ";
        } else {
            cout << j + 1 << " ";
        }
    }
    cout << endl;

    for (int i = 0; i < FILAS_CINE; i++) {
        cout << static_cast<char>('A' + i) << "  ";
        for (int j = 0; j < COLUMNAS_CINE; j++) {
            cout << sala[i][j] << "  ";
        }
        cout << endl;
    }
}

int convertir_fila(char fila) {
    if (fila >= 'a' && fila <= 'o') {
        fila = static_cast<char>(fila - 'a' + 'A');
    }

    if (fila < 'A' || fila > 'O') {
        return -1;
    }

    return fila - 'A';
}

void ejercicio11() {
    char sala[FILAS_CINE][COLUMNAS_CINE];
    inicializar_sala(sala);

    int opcion = 0;

    while (opcion != 4) {
        cout << endl;
        cout << "1. Mostrar sala" << endl;
        cout << "2. Reservar asiento" << endl;
        cout << "3. Cancelar reserva" << endl;
        cout << "4. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            mostrar_sala(sala);
        } else if (opcion == 2 || opcion == 3) {
            char fila;
            int asiento;

            cout << "Ingrese la fila (A-O): ";
            cin >> fila;
            cout << "Ingrese el numero del asiento (1-20): ";
            cin >> asiento;

            int fila_indice = convertir_fila(fila);
            int columna_indice = asiento - 1;

            if (fila_indice < 0 || columna_indice < 0 || columna_indice >= COLUMNAS_CINE) {
                cout << "Asiento invalido." << endl;
                continue;
            }

            if (opcion == 2) {
                if (sala[fila_indice][columna_indice] == '+') {
                    cout << "Ese asiento ya esta reservado." << endl;
                } else {
                    sala[fila_indice][columna_indice] = '+';
                    cout << "Reserva realizada." << endl;
                }
            } else {
                if (sala[fila_indice][columna_indice] == '-') {
                    cout << "Ese asiento ya esta disponible." << endl;
                } else {
                    sala[fila_indice][columna_indice] = '-';
                    cout << "Reserva cancelada." << endl;
                }
            }
        } else if (opcion != 4) {
            cout << "Opcion invalida." << endl;
        }
    }
}

bool es_estrella(const int (*matriz)[COLUMNAS_IMAGEN], const int fila, const int columna) {
    int suma = matriz[fila][columna]
            + matriz[fila][columna - 1]
            + matriz[fila][columna + 1]
            + matriz[fila - 1][columna]
            + matriz[fila + 1][columna];

    return (suma / 5.0) > 6.0;
}

int contar_estrellas(const int (*matriz)[COLUMNAS_IMAGEN]) {
    int estrellas = 0;

    for (int i = 1; i < FILAS_IMAGEN - 1; i++) {
        for (int j = 1; j < COLUMNAS_IMAGEN - 1; j++) {
            if (es_estrella(matriz, i, j)) {
                estrellas++;
            }
        }
    }

    return estrellas;
}

void ejercicio13() {
    int matriz[FILAS_IMAGEN][COLUMNAS_IMAGEN] = {
        {0, 3, 4, 0, 0, 0, 6, 8},
        {5, 13, 6, 0, 0, 0, 2, 3},
        {2, 6, 2, 7, 3, 0, 10, 0},
        {0, 0, 4, 15, 4, 1, 6, 0},
        {0, 0, 7, 12, 6, 9, 10, 4},
        {5, 0, 6, 10, 6, 4, 8, 0}
    };

    cout << "Numero de estrellas encontradas: " << contar_estrellas(matriz) << endl;
}

void imprimir_rectangulo(const int rectangulo[4], const char nombre) {
    cout << nombre << ": {" << rectangulo[0] << ", " << rectangulo[1] << ", "
         << rectangulo[2] << ", " << rectangulo[3] << "}" << endl;
}

bool interseccion_rectangulos(const int a[4], const int b[4], int c[4]) {
    int izquierda;
    int superior;

    if (a[0] > b[0]) {
        izquierda = a[0];
    } else {
        izquierda = b[0];
    }

    if (a[1] > b[1]) {
        superior = a[1];
    } else {
        superior = b[1];
    }

    int derecha_a = a[0] + a[2];
    int derecha_b = b[0] + b[2];
    int derecha;

    if (derecha_a < derecha_b) {
        derecha = derecha_a;
    } else {
        derecha = derecha_b;
    }

    int inferior_a = a[1] + a[3];
    int inferior_b = b[1] + b[3];
    int inferior;

    if (inferior_a < inferior_b) {
        inferior = inferior_a;
    } else {
        inferior = inferior_b;
    }

    int ancho = derecha - izquierda;
    int alto = inferior - superior;

    if (ancho <= 0 || alto <= 0) {
        return false;
    }

    c[0] = izquierda;
    c[1] = superior;
    c[2] = ancho;
    c[3] = alto;
    return true;
}

void leer_rectangulo(int rectangulo[4], const char nombre) {
    cout << "Ingrese x, y, ancho y alto del rectangulo " << nombre << ": ";
    for (int i = 0; i < 4; i++) {
        cin >> rectangulo[i];
    }
}

void ejercicio15() {
    int a[4];
    int b[4];
    int c[4];

    leer_rectangulo(a, 'A');
    leer_rectangulo(b, 'B');

    imprimir_rectangulo(a, 'A');
    imprimir_rectangulo(b, 'B');

    if (interseccion_rectangulos(a, b, c)) {
        imprimir_rectangulo(c, 'C');
    } else {
        cout << "Los rectangulos no tienen interseccion." << endl;
    }
}

int suma_divisores_propios(const int numero) {
    if (numero <= 1) {
        return 0;
    }

    int suma = 1;

    for (int i = 2; i * i <= numero; i++) {
        if (numero % i == 0) {
            suma += i;

            if (i != numero / i) {
                suma += numero / i;
            }
        }
    }

    return suma;
}

void ejercicio17() {
    int limite;
    int suma_amigables = 0;

    cout << "Ingrese un numero: ";
    cin >> limite;

    for (int numero = 2; numero < limite; numero++) {
        int amigo = suma_divisores_propios(numero);

        if (amigo > numero && amigo < limite && suma_divisores_propios(amigo) == numero) {
            suma_amigables += numero + amigo;
        }
    }

    cout << "El resultado de la suma es: " << suma_amigables << "." << endl;
}
