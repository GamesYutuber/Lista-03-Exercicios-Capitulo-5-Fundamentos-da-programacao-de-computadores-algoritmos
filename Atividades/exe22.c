#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Levantamento de Candidatos ===\n");
        printf("(Digite 0 na idade para encerrar e ver os resultados)\n\n");

        int idade, qtd_f = 0, qtd_m = 0;
        int soma_idade_h_exp = 0, cont_h_exp = 0;
        int h_mais_45 = 0, f_menor_21_exp = 0;
        int menor_idade_f_exp = 0;
        char sexo, exp;

        printf("Idade do candidato: ");
        scanf("%d", &idade);

        while (idade != 0) {
            do {
                printf("Sexo (M/F): ");
                scanf(" %c", &sexo);
                sexo = toupper(sexo);
            } while (sexo != 'M' && sexo != 'F');

            do {
                printf("Experiencia no servico (S/N): ");
                scanf(" %c", &exp);
                exp = toupper(exp);
            } while (exp != 'S' && exp != 'N');

            if (sexo == 'F') {
                qtd_f++;
                if (exp == 'S') {
                    if (menor_idade_f_exp == 0 || idade < menor_idade_f_exp) {
                        menor_idade_f_exp = idade;
                    }
                    if (idade < 21) {
                        f_menor_21_exp++;
                    }
                }
            } else {
                qtd_m++;
                if (exp == 'S') {
                    soma_idade_h_exp += idade;
                    cont_h_exp++;
                }
                if (idade > 45) {
                    h_mais_45++;
                }
            }

            printf("---------------------------\n");
            printf("Proxima Idade (ou 0): ");
            scanf("%d", &idade);
        }

        if (qtd_f > 0 || qtd_m > 0) {
            printf("\n=== RESULTADOS DO LEVANTAMENTO ===\n");
            printf("Candidatos Femininos:  %d\n", qtd_f);
            printf("Candidatos Masculinos: %d\n", qtd_m);

            if (cont_h_exp > 0)
                printf("Media idade homens c/ exp: %.2f anos\n", (float)soma_idade_h_exp / cont_h_exp);
            else
                printf("Media idade homens c/ exp: N/A\n");

            if (qtd_m > 0)
                printf("%% Homens > 45 anos: %.2f%%\n", (float)h_mais_45 / qtd_m * 100);

            printf("Mulheres < 21 anos c/ exp: %d\n", f_menor_21_exp);

            if (menor_idade_f_exp > 0)
                printf("Menor idade mulheres c/ exp: %d anos\n", menor_idade_f_exp);
            else
                printf("Menor idade mulheres c/ exp: N/A\n");

            printf("==================================\n");
        } else {
            printf("\nNenhum dado foi inserido.\n");
        }

        printf("\nDeseja realizar novo levantamento? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}