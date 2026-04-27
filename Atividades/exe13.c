#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Pesquisa de Mortalidade Infantil ===\n\n");

        int n_criancas;
        int m_mortas = 0, f_mortas = 0, vida_curta = 0;
        char sexo;
        int tempo_vida;

        printf("Quantas criancas nasceram no periodo? ");
        scanf("%d", &n_criancas);

        if (n_criancas <= 0) {
            printf("Quantidade invalida!\n");
        } else {
            for (int i = 1; i <= n_criancas; i++) {
                printf("\n--- Crianca %d ---\n", i);
                
                do {
                    printf("Sexo (M/F): ");
                    scanf(" %c", &sexo);
                    sexo = toupper(sexo);
                } while (sexo != 'M' && sexo != 'F');

                printf("Tempo de vida (em meses): ");
                scanf("%d", &tempo_vida);

                if (sexo == 'M') m_mortas++;
                else f_mortas++;

                if (tempo_vida <= 24) vida_curta++;
            }

            float perc_f = (float)f_mortas / n_criancas * 100;
            float perc_m = (float)m_mortas / n_criancas * 100;
            float perc_vida = (float)vida_curta / n_criancas * 100;

            printf("\n=== RESULTADOS DA PESQUISA ===\n");
            printf("------------------------------------------\n");
            printf("%% Feminino morto:          %.2f%%\n", perc_f);
            printf("%% Masculino morto:         %.2f%%\n", perc_m);
            printf("%% Viveram 24 meses ou menos: %.2f%%\n", perc_vida);
            printf("------------------------------------------\n");
        }

        printf("\nDeseja realizar nova pesquisa? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}