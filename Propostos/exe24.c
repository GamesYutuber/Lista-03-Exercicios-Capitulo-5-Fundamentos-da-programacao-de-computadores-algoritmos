#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {

    char resp;

    do {
        system("cls");

        printf("=== Maior e Menor ===\n");

        int val;
        int maior = -1, menor = 999999999;
        int tem = 0;

        while (1) {

            printf("Digite um valor (0 encerra): ");
            scanf("%d", &val);

            if (val == 0) break;

            if (val < 0) {
                printf("Valor negativo!\n");
            } else {

                if (!tem) {
                    maior = val;
                    menor = val;
                    tem = 1;
                } else {
                    if (val > maior) maior = val;
                    if (val < menor) menor = val;
                }
            }
        }

        if (tem) {
            printf("\nMaior: %d\n", maior);
            printf("Menor: %d\n", menor);
        } else {
            printf("\nNenhum valor valido!\n");
        }

        printf("\nRepetir? (s/n): ");
        scanf(" %c", &resp);

    } while (resp == 's' || resp == 'S');

    return 0;
}