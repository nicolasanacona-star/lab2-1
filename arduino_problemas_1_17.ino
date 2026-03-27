#define CANTIDAD_BILLETES 10

const int billetes[CANTIDAD_BILLETES] = {50000, 20000, 10000, 5000, 2000, 1000, 500, 200, 100, 50};

int sumaDivisoresPropios(const int numero) {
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

long leerEnteroSerial() {
  while (Serial.available() == 0) {
  }

  return Serial.parseInt();
}

void limpiarSerial() {
  while (Serial.available() > 0) {
    Serial.read();
  }
}

void problema1() {
  long cantidad;

  Serial.println("Problema 1");
  Serial.println("Ingrese dinero:");
  cantidad = leerEnteroSerial();
  limpiarSerial();

  if (cantidad < 0) {
    Serial.println("Error, valor invalido.");
    return;
  }

  Serial.print("La cantidad ");
  Serial.print(cantidad);
  Serial.println(":");

  for (int i = 0; i < CANTIDAD_BILLETES; i++) {
    int cantidadBilletes = cantidad / billetes[i];
    cantidad = cantidad % billetes[i];

    Serial.print(billetes[i]);
    Serial.print(": ");
    Serial.println(cantidadBilletes);
  }

  Serial.print("Faltante: ");
  Serial.println(cantidad);
}

void problema17() {
  int limite;
  int sumaAmigables = 0;

  Serial.println("Problema 17");
  Serial.println("Ingrese un numero:");
  limite = (int) leerEnteroSerial();
  limpiarSerial();

  for (int numero = 2; numero < limite; numero++) {
    int amigo = sumaDivisoresPropios(numero);

    if (amigo > numero && amigo < limite && sumaDivisoresPropios(amigo) == numero) {
      sumaAmigables += numero + amigo;
    }
  }

  Serial.print("El resultado de la suma es: ");
  Serial.print(sumaAmigables);
  Serial.println(".");
}

void mostrarMenu() {
  Serial.println();
  Serial.println("Seleccione el problema:");
  Serial.println("1 - Problema 1");
  Serial.println("17 - Problema 17");
}

void setup() {
  Serial.begin(9600);
  while (!Serial) {
  }

  mostrarMenu();
}

void loop() {
  if (Serial.available() > 0) {
    int opcion = Serial.parseInt();
    limpiarSerial();

    if (opcion == 1) {
      problema1();
      mostrarMenu();
    } else if (opcion == 17) {
      problema17();
      mostrarMenu();
    }
  }
}
