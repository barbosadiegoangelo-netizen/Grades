#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void Guide_main(){
    system("clear");
    printf("Bem vindo ao menu de guias do usuário, leia tudo antes de prosseguir com a adição de dados\n");
    while(1){
        printf("Escolha uma ação!\n");
        printf("1. Guia de grade\n2. Guia de notas\n0. Voltar\n\n");
        char choice;
        scanf("%c",&choice);
        getcoisa();
        if(choice=='0'){
            break;
        }switch(choice){
            case '1':{
                Grade_main();
            }break;
            case '2':{
                Notes_main();
            }break;
        }
    }
}

//aborde a ideia do uso de um prompt auxiliar na inserção de dados!;