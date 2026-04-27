#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Sequencia de Fibonacci (8 Termos) ===\n\n");

        int t1 = 0, t2 = 1, prox;

        printf("TERMO\t| VALOR\n");
        printf("----------------\n");

        for (int i = 1; i <= 8; i++) {
            printf("%d\t| %d\n", i, t1);

            prox = t1 + t2;
            t1 = t2;
            t2 = prox;
        }

        printf("\n----------------\n");
        printf("Deseja ver novamente? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}