#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    int opcao;
    float n1, n2, n3, p1, p2, p3, media;

    do {
        system("cls");

        printf("=== Menu de Opcoes ===\n");
        printf("1. Media aritmetica\n");
        printf("2. Media ponderada\n");
        printf("3. Sair\n");
        printf("----------------------\n");
        printf("Digite a opcao desejada: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("\n--- Media Aritmetica ---\n");
                printf("Digite a primeira nota: ");
                scanf("%f", &n1);
                printf("Digite a segunda nota: ");
                scanf("%f", &n2);
                
                media = (n1 + n2) / 2;
                printf("Resultado da media: %.2f\n", media);
                system("pause"); 
                break;

            case 2:
                printf("\n--- Media Ponderada ---\n");
                printf("\nObs: Primeiro nota e depois peso:\n");
                printf("Nota 1 e seu peso: ");
                scanf("%f %f", &n1, &p1);
                printf("Nota 2 e seu peso: ");
                scanf("%f %f", &n2, &p2);
                printf("Nota 3 e seu peso: ");
                scanf("%f %f", &n3, &p3);

                if ((p1 + p2 + p3) != 0) {
                    media = (n1 * p1 + n2 * p2 + n3 * p3) / (p1 + p2 + p3);
                    printf("Resultado da media ponderada: %.2f\n", media);
                } else {
                    printf("Erro: A soma dos pesos nao pode ser zero.\n");
                }
                system("pause");
                break;

            case 3:
                printf("\nSaindo do programa...\n");
                break;

            default:
                printf("\nOpcao invalida! Tente novamente.\n");
                Sleep(1500);
                break;
        }

    } while (opcao != 3);

    return 0;
}