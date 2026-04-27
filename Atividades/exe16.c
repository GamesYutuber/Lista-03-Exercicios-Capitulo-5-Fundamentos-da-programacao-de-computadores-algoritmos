#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Calculadora de Area de Triangulo ===\n\n");

        float base, altura, area;

        do {
            printf("Digite a base do triangulo: ");
            scanf("%f", &base);
            if (base <= 0) {
                printf("Entrada invalida! A base deve ser maior que 0.\n");
            }
        } while (base <= 0);

        do {
            printf("Digite a altura do triangulo: ");
            scanf("%f", &altura);
            if (altura <= 0) {
                printf("Entrada invalida! A altura deve ser maior que 0.\n");
            }
        } while (altura <= 0);

        area = (base * altura) / 2;

        printf("\n------------------------------\n");
        printf("Base: %.2f | Altura: %.2f\n", base, altura);
        printf("AREA DO TRIANGULO: %.2f\n", area);
        printf("------------------------------\n");

        printf("\nDeseja calcular outro triangulo? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}