#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Analise Estatistica de Numeros ===\n");
        printf("(Digite 30000 para encerrar e ver os resultados)\n\n");

        int num, qtd = 0, qtd_par = 0, qtd_impar = 0;
        int soma = 0, soma_par = 0;
        int maior, menor;
        float media, media_par, perc_impar;

        printf("Digite um numero: ");
        scanf("%d", &num);

        while (num != 30000) {
            if (qtd == 0) {
                maior = num;
                menor = num;
            } else {
                if (num > maior) maior = num;
                if (num < menor) menor = num;
            }

            soma += num;
            qtd++;

            if (num % 2 == 0) {
                soma_par += num;
                qtd_par++;
            } else {
                qtd_impar++;
            }

            printf("Digite o proximo (ou 30000): ");
            scanf("%d", &num);
        }

        if (qtd > 0) {
            media = (float)soma / qtd;
            perc_impar = (float)qtd_impar / qtd * 100;

            printf("\n=== RESULTADOS GERAIS ===\n");
            printf("Soma total:         %d\n", soma);
            printf("Qtd digitada:       %d\n", qtd);
            printf("Media geral:        %.2f\n", media);
            printf("Maior numero:       %d\n", maior);
            printf("Menor numero:       %d\n", menor);

            if (qtd_par > 0) {
                media_par = (float)soma_par / qtd_par;
                printf("Media dos pares:    %.2f\n", media_par);
            } else {
                printf("Media dos pares:    Nao houve numeros pares.\n");
            }

            printf("%% de impares:       %.2f%%\n", perc_impar);
            printf("=========================\n");
        } else {
            printf("\nNenhum numero foi processado.\n");
        }

        printf("\nDeseja reiniciar o programa? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}