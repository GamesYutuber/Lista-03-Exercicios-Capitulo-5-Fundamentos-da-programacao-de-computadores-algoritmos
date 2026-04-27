#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {

    char resp;

    do {
        system("cls");

        printf("=== Estatistica de Transito ===\n");

        int cod, vei, aci;
        int maior_aci = -1, menor_aci = 999999;
        int cod_maior, cod_menor;

        int soma_vei = 0;
        int soma_aci_menor2000 = 0, cont_menor2000 = 0;

        float media_vei, media_aci_menor2000;

        for (int i = 1; i <= 5; i++) {
            printf("\nCidade %d\n", i);

            printf("Codigo da cidade: ");
            scanf("%d", &cod);

            printf("Numero de veiculos: ");
            scanf("%d", &vei);

            printf("Numero de acidentes: ");
            scanf("%d", &aci);

            // maior e menor acidente
            if (aci > maior_aci) {
                maior_aci = aci;
                cod_maior = cod;
            }

            if (aci < menor_aci) {
                menor_aci = aci;
                cod_menor = cod;
            }

            soma_vei += vei;

            // cidades com menos de 2000 veiculos
            if (vei < 2000) {
                soma_aci_menor2000 += aci;
                cont_menor2000++;
            }
        }

        media_vei = soma_vei / 5.0;

        if (cont_menor2000 > 0) {
            media_aci_menor2000 = soma_aci_menor2000 / (float)cont_menor2000;
        } else {
            media_aci_menor2000 = 0;
        }

        printf("\n=== RESULTADOS ===\n");

        printf("Maior indice de acidentes: %d (Cidade %d)\n", maior_aci, cod_maior);
        printf("Menor indice de acidentes: %d (Cidade %d)\n", menor_aci, cod_menor);

        printf("Media de veiculos: %.2f\n", media_vei);

        if (cont_menor2000 > 0) {
            printf("Media de acidentes (<2000 vei): %.2f\n", media_aci_menor2000);
        } else {
            printf("Nenhuma cidade com menos de 2000 veiculos!\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resp);

    } while (resp == 's' || resp == 'S');

    return 0;
}