#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Pesquisa de Habitantes ===\n");
        printf("(Digite uma idade negativa para encerrar)\n\n");

        int idade, maior_id = -1, menor_id = 999, qtd_mulheres_200 = 0, total_pessoas = 0;
        char sexo, sexo_menor_sal;
        float salario, soma_salarios = 0, menor_salario = 999999.0;
        int idade_menor_sal;

        while (1) {
            printf("Idade: ");
            scanf("%d", &idade);

            if (idade < 0) break;

            printf("Sexo (M/F): ");
            scanf(" %c", &sexo);
            printf("Salario: ");
            scanf("%f", &salario);

            total_pessoas++;
            soma_salarios += salario;

            if (idade > maior_id) maior_id = idade;
            if (idade < menor_id) menor_id = idade;

            if ((sexo == 'f' || sexo == 'F') && salario <= 200.00) {
                qtd_mulheres_200++;
            }

            if (salario < menor_salario) {
                menor_salario = salario;
                idade_menor_sal = idade;
                sexo_menor_sal = sexo;
            }
            printf("\n");
        }

        printf("\nRESULTADOS:\n");
        printf("--------------------------------------------------\n");
        if (total_pessoas > 0) {
            printf("Media salarial: R$ %.2f\n", soma_salarios / total_pessoas);
            printf("Maior idade: %d | Menor idade: %d\n", maior_id, menor_id);
            printf("Mulheres com salario ate R$ 200,00: %d\n", qtd_mulheres_200);
            printf("Pessoa com menor salario: %d anos, Sexo %c\n", idade_menor_sal, sexo_menor_sal);
        } else {
            printf("Nenhum dado foi inserido.\n");
        }
        printf("--------------------------------------------------\n");

        printf("\nDeseja repetir o programa? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}