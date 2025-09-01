#include <stdio.h>

int main() {
    float numero, numero2;

    printf("Digite o primeiro número inteiro: ");
    scanf("%f", &numero);

    printf("Digite o segundo número inteiro: ");
    scanf("%f", &numero2);

    if (numero > numero2) {
        printf("Numero %.2f\n é maior que o numero %.2f\n", numero, numero2);
    } else if (numero == numero2) { 
        printf("Os numeros sao iguais", numero, numero2);
    } else {
        printf("Numero %.2f\n é menor que o numero %.2f\n", numero, numero2);
    }

    return 0;
}