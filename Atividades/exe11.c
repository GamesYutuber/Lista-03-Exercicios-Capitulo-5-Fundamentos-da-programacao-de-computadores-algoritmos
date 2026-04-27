#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Verificador de Numeros Primos ===\n\n");

        int num, cont = 0;

        printf("Digite um numero inteiro (maior que 1): ");
        scanf("%d", &num);

        if (num <= 1) {
            printf("Valor invalido! O numero deve ser maior que 1.\n");
        } else {
            for (int i = 1; i <= num; i++) {
                if (num % i == 0) {
                    cont++; 
                }
            }

            printf("\nRESULTADO:\n");
            printf("---------------------------\n");
            if (cont == 2) {
                printf("O numero %d e PRIMO.\n", num);
            } else {
                printf("O numero %d NAO E PRIMO.\n", num);
                printf("(Ele possui %d divisores)\n", cont);
            }
            printf("---------------------------\n");
        }

        printf("\nDeseja testar outro numero? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}