
#include <stdio.h>
#include <stdlib.h>
#include "inventario.h"

void inventario(void)
{
    int escolha;

    do
    {
        system("cls");

        printf("THE FORGOTTEN KINGDOM");
        printf("\n              INVENTARIO");

        printf("\n\n========================================");

        printf("\nItens do jogador:\n");

        for (int i = 0; i < 8; i++)
        {
            if (quantidades[i] > 0)
            {
                printf("\n[%d] %s", i + 1, itens[i]);
                printf("\n    Quantidade: %d\n", quantidades[i]);
            }
        }

        printf("\n========================================");
        printf("\n[0] Voltar");
        printf("\n========================================");

        printf("\n\nEscolha: ");
        scanf("%d", &escolha);

    } while (escolha != 0);
}
