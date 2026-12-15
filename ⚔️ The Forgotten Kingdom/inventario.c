#include "inventario.h"
#include <stdio.h>
#include <stdlib.h>


void voltar_inventario(int *p) {
    do {

        printf("\n\nOpção 1 (voltar)");
        printf("\n\nEscolha: ");

        scanf("%d", p);

        if (*p != 1) {
            printf("\nOpção inválida! Digite 1.");
        }

    } while (*p != 1);
}


void inventario(void){

int escolha[2];
do {

        escolha[0] = 0;
        escolha[1] = 0;
system("cls");
printf("█████ █   █ █████    █████  ███  ████   ███   ███  █████ █████ █████ █   █    █   █ ███ █   █  ███  ████   ███  █   █ ");
printf("\n  █   █   █ █        █     █   █ █   █ █     █   █   █     █   █     ██  █    █  █   █  ██  █ █     █   █ █   █ ██ ██ ");
printf("\n  █   █████ ████     ████  █   █ ████  █  ██ █   █   █     █   ████  █ █ █    ███    █  █ █ █ █  ██ █   █ █   █ █ █ █ ");
printf("\n  █   █   █ █        █     █   █ █  █  █   █ █   █   █     █   █     █  ██    █  █   █  █  ██ █   █ █   █ █   █ █   █ ");
printf("\n  █   █   █ █████    █      ███  █   █  ███   ███    █     █   █████ █   █    █   █ ███ █   █  ███  ████   ███  █   █ ");


printf("\n\n========================================");
printf("                \nINVENTÁRIO");
printf("\n========================================");



printf("\n\n[1] Poção de Cura");
printf("\n[2] Espada de Ferro");
printf("\n[3] Escudo de Madeira");

printf("\n\n========================================");
printf("               \n[0] Voltar");
printf("\n========================================");

printf("\n\nEscolha: ");
scanf("%d", &escolha[0]);

switch(escolha[0]){

case 0:{

return;

}//case 0


case 1:{
system("cls");

printf("Poção de Cura");
printf("\n\nDescrição");
printf("\nRecupera 15 pontos de vida");

voltar_inventario(&escolha[1]);
}//case 1
break;

case 2:{
        system("cls");

        printf("Espada de Ferro");
        printf("\n\nDescricao");
        printf("\nUma espada simples, feita de ferro.");
        printf("\nUtilizada para combater inimigos.");

voltar_inventario(&escolha[1]);
}//case 2
break;

case 3:{
        system("cls");

        printf("Escudo de Madeira");
        printf("\n\nDescricao");
        printf("\nUm escudo simples feito de madeira.");
        printf("\nUtilizado para oferecer protecao.");

voltar_inventario(&escolha[1]);
}//case 3
break;

default:{
        printf("\nOpcao invalida!");

voltar_inventario(&escolha[1]);
}//default
break;

}// switch
}while(escolha[1] == 1);

}// função
