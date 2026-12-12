#include "combate.h"
#include <stdio.h>
#include "personagem.h"
#include <stdlib.h>

void voltar_combate(int *p) {
    do {
        printf("\nOpção 1 (voltar)");
        printf("\n\nEscolha: ");
        scanf("%d", p);

        if (*p != 1) {
            printf("\nOpção inválida! Digite 1.\n");
        }

    } while (*p != 1);
}

void atacar(){

int vida_inimigo = 80;
int dano = 0;
int escolha[3];
int vida_humano = 0;
int dano_Monstro = 10;
int c;
int curar = 15;
int quantidade_cura = 0;
        escolha[2] = 0;
        escolha[0] = 0;
        escolha[1] = 0;
        system("cls");
printf("================================");
printf("            \nCOMBATE");
printf("\n================================");

switch(personagem_escolhido){

case 1:{
// definido a vida e dano com base na classe
    vida_humano = 120;
    dano = 15;

printf("\n\nJogador: Guerreiro");
printf("\nAtaque: 15");

}//case 1
break;


case 2:{
    // definido a vida e dano com base na classe
    vida_humano = 90;
    dano = 20;

printf("\n\nJogador: Arqueiro");
printf("\nAtaque: 20");

}// case 2
break;


case 3:{
    // definido a vida e dano com base na classe
    vida_humano = 70;
    dano = 25;

printf("\n\nJogador: Mago");
printf("\nAtaque: 25");

}//case 3
break;

default:{
    printf("\nNenhum personagem selecionado");
return;

}// default

}//switch
do{
        system("cls");
printf("\n================================");
printf("            \nCOMBATE");
printf("\n================================");



printf("\n\nInimigo: Goblin");
printf("\nHP: %d", vida_inimigo);

printf("\n\n[1] Atacar");
printf("\n[2] Curar");
printf("\n\nEscolha: ");
scanf("%d", &escolha[1]);

switch(escolha[1]){

case 1:{
printf("\nVocê causou %d de dano!", dano);

printf("\n\nHP do Goblin: %d", vida_inimigo);

printf("\n\n Continuar...");
vida_inimigo = vida_inimigo - dano;

if(vida_inimigo <= 0){
    printf("Você Venceu");
    return;
}else{


while ((c = getchar()) != '\n' && c != EOF);

getchar();

system("cls");
printf("Turno do globin");

vida_humano = vida_humano - dano_Monstro;

printf("\nO Globin te causou %d de Dano", dano_Monstro);

printf("\n\nSua vida atual: %d", vida_humano);

}//else

if(vida_humano <= 0){
    printf("Você perdeu");
    return;

}else{

voltar_combate(&escolha[2]);
}



}//case 1
break;

case 2: {
if(quantidade_cura >= 3){

    printf("\nVocê não possuem mais poção de cura");

}else{

vida_humano = vida_humano + curar;
quantidade_cura++;

if(personagem_escolhido == 1 && vida_humano > 120){

    vida_humano = 120;
}else if(personagem_escolhido == 2 && vida_humano > 90){

vida_humano = 90;
}else if(personagem_escolhido == 3 && vida_humano > 70){

vida_humano = 70;
}

printf("\n\nVocê restaurou 15 pontos da sua Vida");

printf("\nSua vida atual: %d", vida_humano);

}

voltar_combate(&escolha[2]);
}//case 2
break;


default:
    printf("\nOpção inválida");
    voltar_combate(&escolha[2]);
break;
}//switch

}while(escolha[2] == 1);
}//função
