#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Gerador de Tabuada ===\n");

        int num, res;

        printf("Digite um numero: ");
        scanf("%d", &num);

        printf("\nTabuada do %d:\n", num);
        printf("-------------------\n");

        for (int i = 0; i <= 10; i++) {
            res = num * i;
            printf("%d x %d = %d\n", num, i, res);
        }

        printf("-------------------\n");
        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}