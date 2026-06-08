#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void notes(user *usuario,int *nacpo,int *nexpo){
    printf("Bem vindo ao menu de notas!\n");
    while(1){
        system("clear");
        printf("Bem vindo ao menu de notas!\n");
        printf("Escolha uma ação\n");
        printf("1. Adicionar notas\n2. Visualizar notas\n3. Remover notas\n0. Voltar\n\n");
        char choice;
        scanf("%c",&choice);
        getcoisa();
        if(choice=='0'){
            break;
        }switch(choice){
            case '1':{
                Add_notes(usuario,nacpo,nexpo);
            }break;
            case '2':{
                system("clear");
                Visualize_notes(usuario,nacpo);
            }break;
            case '3':{
                Rmv_notes(usuario,nacpo,nexpo);
            }break;
            default:{ 
                system("clear");
            }break;
        }
    }
}