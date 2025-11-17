#include <stdio.h>

int somar_digitos(int numero) {
    int somaDigitos = 0;
    if(numero < 0) {
        numero = numero * -1;
    }

    while(numero > 0) {
        somaDigitos = somaDigitos + (numero % 10);
        numero = numero / 10;
    }

    return somaDigitos;
}

int main() {
    int numeroDigitado;
    scanf("%d", &numeroDigitado);
    printf("%d\n", somar_digitos(numeroDigitado));
    return 0;
}
