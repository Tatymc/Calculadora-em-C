#include <stdio.h>

int main() {
    int conta;
    float n1, n2;

    printf("1-Soma  2-Subtracao  3-Multiplicacao  4-Divisao\n");
    scanf("%d", &conta);
    printf("Digite o primeiro numero: ");
    scanf("%f", &n1);
    printf("Digite o segundo numero: ");
    scanf("%f", &n2);

    if (conta == 1) {
        printf("Resultado: %.2f", n1 + n2);
    }
    if (conta == 2) {
        printf("Resultado: %.2f", n1 - n2);
    }
    if (conta == 3) {
        printf("Resultado: %.2f", n1 * n2);
    }
    if (conta == 4) {
        printf("Resultado: %.2f", n1 / n2);
    }

    return 0;
}
