#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Somador de Intervalos [M, N] ===\n");
        printf("(O programa para se M >= N)\n\n");

        int m, n, soma;

        printf("Digite o valor de M: ");
        scanf("%d", &m);
        printf("Digite o valor de N: ");
        scanf("%d", &n);

        while (m < n) {
            soma = 0;

            for (int i = m; i <= n; i++) {
                soma += i;
            }

            printf("\nRESULTADO:\n");
            printf("Soma de %d ate %d: %d\n", m, n, soma);
            printf("---------------------------\n");

            printf("Digite o proximo M: ");
            scanf("%d", &m);
            printf("Digite o proximo N: ");
            scanf("%d", &n);
        }

        printf("\nCondicao de parada atingida (M >= N).\n");
        printf("Deseja reiniciar o programa? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}