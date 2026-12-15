#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#include "menu.h"
#include "personagem.h"
#include "combate.h"
#include "inventario.h"




//função de voltar ao menu principal
void voltar(int *p){
printf("\nOpção 1 (voltar)");

printf("\n\nEscolha: ");
scanf("%d", p);
}


int main(){
SetConsoleOutputCP(CP_UTF8);
SetConsoleCP(CP_UTF8);
    //arrays e variável
int escolha[2];

do {
        // reicialização dos arrays com valor 0
        escolha[0] = 0;
        escolha[1] = 0;

  // função do menu
menu();

// leitura de entrada
scanf("%d", &escolha[0]);

switch(escolha[0]){

// menu de combate
case 1: {

atacar();

voltar(&escolha[1]);

}// case 1
break;

case 2: {
system("cls");
personagem_selecionar();
voltar(&escolha[1]);


}// case 2
break;

case 3: {

inventario();

voltar(&escolha[1]);

}// case 3
break;

case 4: {
system("cls");
personagem_status();
voltar(&escolha[1]);

}
break;

case 5: {

return 0;
}
break;


default:
printf("Opção inválida");
voltar(&escolha[1]);
break;

}//switch


//embaixo do while
}while(escolha[1] == 1);







return  0;
}
