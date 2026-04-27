#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta_loop;

    do {
        system("cls");

        printf("=== Pesquisa de Mercado ===\n");

        char sexo, resp;
        int sim = 0, nao = 0, fem_sim = 0, masc_nao = 0, total_masc = 0;

        for (int i = 1; i <= 10; i++) {
            printf("\nEntrevistado %d/10\n", i);
            
            printf("Sexo (M/F): ");
            scanf(" %c", &sexo);
            
            printf("Gostou do produto? (S/N): ");
            scanf(" %c", &resp);

            if (resp == 's' || resp == 'S') {
                sim++;
                if (sexo == 'f' || sexo == 'F') {
                    fem_sim++;
                }
            } else if (resp == 'n' || resp == 'N') {
                nao++;
            }

            if (sexo == 'm' || sexo == 'M') {
                total_masc++;
                if (resp == 'n' || resp == 'N') {
                    masc_nao++;
                }
            }
        }

        printf("\nRESULTADOS:\n");
        printf("------------------------------------------\n");
        printf("Pessoas que responderam SIM: %d\n", sim);
        printf("Pessoas que responderam NAO: %d\n", nao);
        printf("Mulheres que responderam SIM: %d\n", fem_sim);

        if (total_masc > 0) {
            printf("%% de homens que responderam NAO: %.2f%%\n", ((float)masc_nao / total_masc) * 100);
        } else {
            printf("%% de homens que responderam NAO: Nenhum homem analisado\n");
        }
        printf("------------------------------------------\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta_loop);

    } while (resposta_loop == 's' || resposta_loop == 'S');

    return 0;
}