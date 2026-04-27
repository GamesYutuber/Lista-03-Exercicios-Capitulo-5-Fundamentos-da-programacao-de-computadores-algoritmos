#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Contador de Faixa Etaria ===\n");

        int idade, f1 = 0, f2 = 0, f3 = 0, f4 = 0, f5 = 0;
        float p1, p5;

        for (int i = 1; i <= 8; i++) {
            printf("Digite a idade da %da pessoa: ", i);
            scanf("%d", &idade);

            if (idade <= 15) {
                f1++;
            } else if (idade <= 30) {
                f2++;
            } else if (idade <= 45) {
                f3++;
            } else if (idade <= 60) {
                f4++;
            } else {
                f5++;
            }
        }

        p1 = (f1 / 8.0) * 100;
        p5 = (f5 / 8.0) * 100;

        printf("\nRESULTADOS:\n");
        printf("---------------------------\n");
        printf("Faixa 1: %d\n", f1);
        printf("Faixa 2: %d\n", f2);
        printf("Faixa 3: %d\n", f3);
        printf("Faixa 4: %d\n", f4);
        printf("Faixa 5: %d\n", f5);
        printf("---------------------------\n");
        printf("%% Faixa 1: %.2f%%\n", p1);
        printf("%% Faixa 5: %.2f%%\n", p5);

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}