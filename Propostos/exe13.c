#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Medias de Peso por Faixa Etaria ===\n");

        int idade, c1 = 0, c2 = 0, c3 = 0, c4 = 0;
        float peso, s1 = 0, s2 = 0, s3 = 0, s4 = 0;

        for (int i = 1; i <= 15; i++) {
            printf("\n--- Pessoa %d/15 ---\n", i);
            printf("Idade: ");
            scanf("%d", &idade);
            printf("Peso: ");
            scanf("%f", &peso);

            if (idade >= 1 && idade <= 10) {
                s1 += peso;
                c1++;
            } else if (idade >= 11 && idade <= 20) {
                s2 += peso;
                c2++;
            } else if (idade >= 21 && idade <= 30) {
                s3 += peso;
                c3++;
            } else if (idade > 30) {
                s4 += peso;
                c4++;
            }
        }

        printf("\nRESULTADOS (MEDIAS):\n");
        printf("----------------------------------\n");
        
        if (c1 > 0) printf("1 a 10 anos:   %.2f kg\n", s1 / c1);
        else printf("1 a 10 anos:   Sem dados\n");

        if (c2 > 0) printf("11 a 20 anos:  %.2f kg\n", s2 / c2);
        else printf("11 a 20 anos:  Sem dados\n");

        if (c3 > 0) printf("21 a 30 anos:  %.2f kg\n", s3 / c3);
        else printf("21 a 30 anos:  Sem dados\n");

        if (c4 > 0) printf("Acima de 30:   %.2f kg\n", s4 / c4);
        else printf("Acima de 30:   Sem dados\n");
        
        printf("----------------------------------\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}