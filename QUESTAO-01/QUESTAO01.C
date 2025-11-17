QUESTÃO 1 
#include <stdio.h>

float calcularMedia(int listaNumeros[]) {
    int i;
    float soma = 0;
    for(i = 0; i < 10; i++) {
        soma = soma + listaNumeros[i];
    }
    return soma / 10;
}

int encontrarMaior(int listaNumeros[]) {
    int i;
    int maiorValor = listaNumeros[0];
    for(i = 1; i < 10; i++) {
        if(listaNumeros[i] > maiorValor) {
            maiorValor = listaNumeros[i];
        }
    }
    return maiorValor;
}

int encontrarMenor(int listaNumeros[]) {
    int i;
    int menorValor = listaNumeros[0];
    for(i = 1; i < 10; i++) {
        if(listaNumeros[i] < menorValor) {
            menorValor = listaNumeros[i];
        }
    }
    return menorValor;
}

int contarNumerosPares(int listaNumeros[]) {
    int i;
    int quantidadePares = 0;
    for(i = 0; i < 10; i++) {
        if(listaNumeros[i] % 2 == 0) {
            quantidadePares++;
        }
    }
    return quantidadePares;
}

int main() {
    int numerosDigitados[10];
    int i;

    for(i = 0; i < 10; i++) {
        scanf("%d", &numerosDigitados[i]);
    }

    printf("Media: %.2f\n", calcularMedia(numerosDigitados));
    printf("Maior: %d\n", encontrarMaior(numerosDigitados));
    printf("Menor: %d\n", encontrarMenor(numerosDigitados));
    printf("Pares: %d\n", contarNumerosPares(numerosDigitados));

    return 0;
}
