#include <stdio.h>

float somar(float valorA, float valorB) {
    return valorA + valorB;
}

float subtrair(float valorA, float valorB) {
    return valorA - valorB;
}

float multiplicar(float valorA, float valorB) {
    return valorA * valorB;
}

float dividir(float valorA, float valorB) {
    return valorA / valorB;
}

int main() {
    float numero1, numero2;
    int operacaoEscolhida;

    scanf("%f %f", &numero1, &numero2);
    scanf("%d", &operacaoEscolhida);

    if(operacaoEscolhida == 1) {
        printf("%.2f\n", somar(numero1, numero2));
    }
    else if(operacaoEscolhida == 2) {
        printf("%.2f\n", subtrair(numero1, numero2));
    }
    else if(operacaoEscolhida == 3) {
        printf("%.2f\n", multiplicar(numero1, numero2));
    }
    else if(operacaoEscolhida == 4) {
        if(numero2 == 0) {
            printf("Erro\n");
        } else {
            printf("%.2f\n", dividir(numero1, numero2));
        }
    }
    else {
        printf("Erro\n");
    }

    return 0;
}
