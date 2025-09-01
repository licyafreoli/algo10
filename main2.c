#include <stdio.h>
int main() {
    float numero;

    printf("Digite o valor da sua compra: ");
    scanf("%f", &numero);



    if (numero > 100) {
        printf("Valor final da compra com desconto: %.2f\n", numero * 0.90);
    } else {
        printf("Valor final da compra: %.2f", numero);
    }

    return 0;
}