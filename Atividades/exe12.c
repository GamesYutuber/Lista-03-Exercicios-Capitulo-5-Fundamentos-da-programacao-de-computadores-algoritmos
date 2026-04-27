#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char resposta;
    const float SALARIO_MIN = 1320.00;

    do {
        system("cls");

        printf("=== Controle de Producao e Folha de Pagamento ===\n\n");

        int num_op, num_pecas, total_pecas = 0;
        char sexo;
        float sal_op, total_folha = 0;
        
        int pecas_h = 0, pecas_m = 0, cont_h = 0, cont_m = 0;
        
        float maior_sal = 0;
        int op_maior_sal = 0;

        for (int i = 1; i <= 15; i++) {
            printf("--- Operario %d ---\n", i);
            printf("Numero do operario: ");
            scanf("%d", &num_op);
            printf("Pecas fabricadas: ");
            scanf("%d", &num_pecas);
            
            do {
                printf("Sexo (M/F): ");
                scanf(" %c", &sexo);
                sexo = toupper(sexo);
            } while (sexo != 'M' && sexo != 'F');

            if (num_pecas <= 30) {
                sal_op = SALARIO_MIN;
            } 
            else if (num_pecas > 30 && num_pecas <= 50) {
                sal_op = SALARIO_MIN + ((num_pecas - 30) * (SALARIO_MIN * 0.03));
            } 
            else {
                sal_op = SALARIO_MIN + ((num_pecas - 30) * (SALARIO_MIN * 0.05));
            }

            printf("Operario: %d | Salario: R$%.2f\n", num_op, sal_op);
            printf("---------------------------\n");

            total_folha += sal_op;
            total_pecas += num_pecas;

            if (sexo == 'M') {
                pecas_h += num_pecas;
                cont_h++;
            } else {
                pecas_m += num_pecas;
                cont_m++;
            }

            if (i == 1 || sal_op > maior_sal) {
                maior_sal = sal_op;
                op_maior_sal = num_op;
            }
        }

        printf("\n=== RELATORIO FINAL DA FABRICA ===\n");
        printf("Total da Folha de Pagamento: R$%.2f\n", total_folha);
        printf("Total de Pecas Produzidas: %d\n", total_pecas);
        
        if (cont_h > 0) printf("Media de pecas (Homens): %.2f\n", (float)pecas_h / cont_h);
        else printf("Media de pecas (Homens): 0\n");

        if (cont_m > 0) printf("Media de pecas (Mulheres): %.2f\n", (float)pecas_m / cont_m);
        else printf("Media de pecas (Mulheres): 0\n");

        printf("Operario com maior salario: %d (R$%.2f)\n", op_maior_sal, maior_sal);
        printf("==================================\n");

        printf("\nDeseja repetir o processamento? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}