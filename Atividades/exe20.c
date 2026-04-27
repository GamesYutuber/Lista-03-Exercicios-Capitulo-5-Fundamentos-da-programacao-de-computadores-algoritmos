#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char resposta;
    const float VALOR_HORA = 30.00;

    do {
        system("cls");

        printf("=== Sistema de Folha de Pagamento - Universidade ===\n");
        printf("(Digite 99999 no codigo para encerrar e ver as medias)\n\n");

        int cod, horas;
        char sexo;
        float sal_bruto, sal_liquido, desc;
        
        float soma_m = 0, soma_f = 0;
        int cont_m = 0, cont_f = 0;

        printf("Codigo do professor: ");
        scanf("%d", &cod);

        while (cod != 99999) {
            do {
                printf("Sexo (M/F): ");
                scanf(" %c", &sexo);
                sexo = toupper(sexo);
            } while (sexo != 'M' && sexo != 'F');

            printf("Horas/aula mensais: ");
            scanf("%d", &horas);

            sal_bruto = horas * VALOR_HORA;

            if (sexo == 'M') {
                desc = sal_bruto * 0.10;
                sal_liquido = sal_bruto - desc;
                soma_m += sal_liquido;
                cont_m++;
            } else {
                desc = sal_bruto * 0.05; 
                sal_liquido = sal_bruto - desc;
                soma_f += sal_liquido;
                cont_f++;
            }

            printf("\nCODIGO\t| SAL. BRUTO\t| SAL. LIQUIDO\n");
            printf("%d\t| R$ %.2f\t| R$ %.2f\n", cod, sal_bruto, sal_liquido);
            printf("------------------------------------------\n");

            printf("\nProximo Codigo (ou 99999): ");
            scanf("%d", &cod);
        }

        printf("\n=== RELATORIO DE MEDIAS LIQUIDAS ===\n");
        
        if (cont_m > 0) printf("Media Masculina: R$ %.2f\n", soma_m / cont_m);
        else printf("Media Masculina: Nao houve dados.\n");

        if (cont_f > 0) printf("Media Feminina:  R$ %.2f\n", soma_f / cont_f);
        else printf("Media Feminina:  Nao houve dados.\n");
        
        printf("====================================\n");

        printf("\nDeseja reiniciar o sistema? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}