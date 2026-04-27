#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <math.h> 

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Calculadora de Potencias e Raiz ===\n");
        printf("(Para encerrar, digite 0 ou um numero negativo)\n\n");

        float num, quadrado, cubo, raiz;

        printf("Digite um valor: ");
        scanf("%f", &num);

        while (num > 0) {
            quadrado = num * num;
            cubo = num * num * num;
            raiz = sqrt(num);

            printf("\nVALOR\t| QUADRADO\t| CUBO\t\t| RAIZ\n");
            printf("%.2f\t| %.2f\t| %.2f\t| %.2f\n", num, quadrado, cubo, raiz);
            printf("----------------------------------------------------------\n");

            printf("\nDigite o proximo valor: ");
            scanf("%f", &num);
        }

        printf("\nEntrada finalizada com valor nulo ou negativo.\n");
        printf("Deseja reiniciar o programa? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}