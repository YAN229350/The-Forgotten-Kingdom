#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#include "menu.h"
#include "personagem.h"
#include "combate.h"
#include "inventario.h"
#include "loja.h"


int moedas;

int main(){
SetConsoleOutputCP(CP_UTF8);
SetConsoleCP(CP_UTF8);
    //arrays e variável
int escolha;
moedas = 100;
do {
        // reicialização dos arrays com valor 0
        escolha = 0;

  // função do menu
menu();

// leitura de entrada
scanf("%d", &escolha);

switch(escolha){

// menu de combate
case 1: {

atacar();
continue;


}// case 1


case 2: {
system("cls");
personagem_selecionar();
continue;


}// case 2


case 3: {

inventario();
continue;


}// case 3


case 4: {
system("cls");
personagem_status();
continue;

}


//case da loja
case 5: {

loja();
continue;
}


//fim do programa
case 0: {

return 0;

}


default:
printf("Opção inválida!");
system("pause");
continue;


}//switch


//embaixo do while

}while(1);






return  0;
}
