#include <stdio.h>

int ano_bissexto(int anoEscolhido) {
    if(anoEscolhido % 400 == 0) {
        return 1;
    }
    if(anoEscolhido % 4 == 0 && anoEscolhido % 100 != 0) {
        return 1;
    }
    return 0;
}

int main() {
    int anoLido;
    scanf("%d", &anoLido);

    if(ano_bissexto(anoLido) == 1) {
        printf("Bissexto\n");
    } else {
        printf("Nao bissexto\n");
    }

    return 0;
}
