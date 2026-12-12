#include "personagem.h"
#include <stdio.h>
#include <stdlib.h>
int personagem_escolhido = 0;

void voltar_personagem(int *p) {
    do {
        printf("\nOpção 1 (voltar)");
        printf("\n\nEscolha: ");

        scanf("%d", p);

        if (*p != 1) {
            printf("\nOpção inválida! Digite 1.");
        }

    } while (*p != 1);
}


void personagem_selecionar(){
    //variável e arrays
    int escolha[2];

do {
    escolha[0] = 0;
    escolha[1] = 0;
    system("cls");
printf("\n================================");
printf("   \nSELECIONAR PERSONAGEM");
printf("\n================================");

printf("\n\n1. Guerreiro");
printf("\n2. Arqueiro");
printf("\n3. Mago");
printf("\n4. Voltar");

printf("\n\nEscolha: ");
scanf("%d", &escolha[0]);


switch(escolha[0]){

case 1: {
    system("cls");
    //1 igual a guerreiro
personagem_escolhido = 1;

printf("\nVocê escolheu o Guerreiro");


voltar_personagem(&escolha[1]);
}// case 1
break;

case 2: {
system("cls");
personagem_escolhido = 2;

printf("Você escolheu o Arqueiro");

voltar_personagem(&escolha[1]);
}// case 2
break;

case 3:{
system("cls");
personagem_escolhido = 3;


printf("Você escolheu Mago");

voltar_personagem(&escolha[1]);
}
break;

case 4: {

return;
}


default:
    printf("Opss opção inválida");

    voltar_personagem(&escolha[1]);
    break;
}// switch

}while(escolha[1] == 1);
}// barras função




//função de status
void personagem_status(){

int vida_humano = 100;
int ataque_humano = 15;

printf("\n");
printf("========================================\n");
printf("          STATUS DO PERSONAGEM          \n");
printf("========================================\n");

switch(personagem_escolhido){

case 1:{
vida_humano = 120;
ataque_humano = 15;
printf("\n\nNome do Personagem: Guerreiro");
printf("\n  HP:         %d", vida_humano);
printf("\n  Ataque:     %d", ataque_humano);

}// case 1
break;

case 2: {

vida_humano = 90;
ataque_humano = 20;

printf("\n\nNome do Personagem: Arqueiro");
printf("\n  HP:         %d", vida_humano);
printf("\n  Ataque:     %d", ataque_humano);

}//case 2
break;


case 3:{
vida_humano = 70;
ataque_humano = 25;

printf("\n\nNome do Personagem: Mago");
printf("\n  HP:         %d", vida_humano);
printf("\n  Ataque:     %d", ataque_humano);


}//case 3
break;

//default
default:
    printf("\nNenhum personagem selecionado!");
    break;


}//switch

printf("\n\n========================================\n");
}// barra da função
