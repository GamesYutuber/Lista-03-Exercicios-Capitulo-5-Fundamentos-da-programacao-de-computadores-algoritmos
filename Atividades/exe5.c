#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {

    char resp;

    do {
        system("cls");

        printf("=== Calculo de Serie ===\n");

        int N;
        float x, s = 0;

        printf("Quantos termos? ");
        scanf("%d", &N);

        printf("Digite o valor de X (positivo): ");
        scanf("%f", &x);

        if (N <= 0 || x <= 0) {
            printf("Valor invalido!\n");
        } else {

            int seq[6] = {1, 2, 3, 4, 3, 2}; 

            for (int i = 1; i <= N; i++) {

                int exp = i + 1;
                int k = seq[(i - 1) % 6]; 

                // calculo do fatorial
                int fat = 1;
                for (int j = 1; j <= k; j++) {
                    fat *= j;
                }

                float termo = pow(x, exp) / fat;

                if (i % 2 != 0) {
                    termo *= -1;
                }

                s += termo;
            }

            printf("\nResultado da serie: %.2f\n", s);
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resp);

    } while (resp == 's' || resp == 'S');

    return 0;
}