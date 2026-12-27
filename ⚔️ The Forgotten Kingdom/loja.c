
#include "loja.h"
#include "personagem.h"
#include "inventario.h"

#include <stdio.h>
#include <stdlib.h>


char *itens[] =
{
    "Pocao de Cura",
    "Espada de Ferro",
    "Escudo de Madeira",
    "Adaga de Aco",
    "Machado de Batalha",
    "Pocao de Mana",
    "Elmo de Ferro",
    "Armadura de Couro"
};

int quantidades[] = {3, 1, 1, 0, 0, 0, 0, 0};


void voltar_loja(int *p)
{
    do
    {
        printf("\nOpcao invalida!");
        printf("\n[1] Voltar ao menu da loja");
        printf("\n[2] Continuar comprando");
        printf("\n\nEscolha: ");

        scanf("%d", p);

        if (*p != 1 && *p != 2)
        {
            printf("\nEscolha invalida!");
        }

    } while (*p != 1 && *p != 2);
}


void loja(void)
{
    int opcao[3];

    do
    {
        opcao[0] = 0;
        opcao[1] = 0;

        system("cls");

        printf("THE FORGOTTEN KINGDOM");
        printf("\n MERCADO DE FERRO");

        printf("\n\n========================================");
        printf("\nSeu saldo: %d moedas", moedas);
        printf("\n========================================");

        printf("\n\nARMAS");
        printf("\n[1] Adaga de Aco           50 moedas");
        printf("\n[2] Machado de Batalha     85 moedas");

        printf("\n\nCONSUMIVEIS");
        printf("\n[3] Pocao de Cura          20 moedas");
        printf("\n[4] Pocao de Mana          25 moedas");

        printf("\n\nEQUIPAMENTOS");
        printf("\n[5] Elmo de Ferro          45 moedas");
        printf("\n[6] Armadura de Couro      70 moedas");

        printf("\n\n========================================");
        printf("\n[0] Sair da loja");

        printf("\n\nOpcao: ");
        scanf("%d", &opcao[0]);

        if (opcao[0] == 0)
        {
            return;
        }

        int preco = 0;
        char *produto = "";

        switch (opcao[0])
        {
            case 1:
                produto = "Adaga de Aco";
                preco = 50;
                break;

            case 2:
                produto = "Machado de Batalha";
                preco = 85;
                break;

            case 3:
                produto = "Pocao de Cura";
                preco = 20;
                break;

            case 4:
                produto = "Pocao de Mana";
                preco = 25;
                break;

            case 5:
                produto = "Elmo de Ferro";
                preco = 45;
                break;

            case 6:
                produto = "Armadura de Couro";
                preco = 70;
                break;

            default:
                voltar_loja(&opcao[1]);

                if (opcao[1] == 2)
                {
                    continue;
                }

                continue;
        }

        system("cls");

        do
        {
            printf("THE FORGOTTEN KINGDOM");

            printf("\n\nProduto: %s", produto);
            printf("\nPreco: %d moedas", preco);
            printf("\nSeu saldo: %d moedas", moedas);

            printf("\n\n[1] Comprar");
            printf("\n[2] Voltar");

            printf("\n\nEscolha: ");
            scanf("%d", &opcao[1]);

            if (opcao[1] != 1 && opcao[1] != 2)
            {
                printf("\nOpcao invalida!");
            }

        } while (opcao[1] != 1 && opcao[1] != 2);


        if (opcao[1] == 1)
        {
            if (moedas >= preco)
            {
                moedas -= preco;

                switch (opcao[0])
                {
                    case 1:
                        quantidades[3]++;
                        break;

                    case 2:
                        quantidades[4]++;
                        break;

                    case 3:
                        quantidades[0]++;
                        break;

                    case 4:
                        quantidades[5]++;
                        break;

                    case 5:
                        quantidades[6]++;
                        break;

                    case 6:
                        quantidades[7]++;
                        break;
                }

                printf("\n\nCompra realizada!");
                printf("\nVoce comprou: %s", produto);
            }
            else
            {
                printf("\n\nMoedas insuficientes!");
            }

            system("pause");
        }

    } while (1);
}
