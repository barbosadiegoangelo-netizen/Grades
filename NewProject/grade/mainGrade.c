#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void mainGrade(user *usuario,int *cacpo,int *gacpo,int *aacpo,int *cexpo,int *gexpo,int *aexpo,int *jatemgrade){
    system("clear");
    printf("Bem vindo ao menu de grade de usuário, escolha calmamente suas ações, caso não tenha lido o guia, é recomendável que retorne\n");
    while(1){
        system("clear");
        printf("Escolha uma ação!\n");
        printf("1. Controle de grade(PERIGO)\n2. Visualização das disciplinas da grade\n3. Puxar disciplina na grade\n4. Remover disciplina do currículo\n5. Estatísticas gerais\n6. Visualizar currículo\n0. Voltar\n\n");
        char choice;
        scanf("%c",&choice);
        getcoisa();
        if(choice=='0'){
            break;
        }switch(choice){
            case '1':{
                Control_grade(usuario,cacpo,gacpo,aacpo,cexpo,gexpo,aexpo,jatemgrade);
            }break;
            case '2':{
                system("clear");
                CurGrade_grade(usuario,gacpo);
            }break;
            case '3':{
                Push_grade(usuario,gacpo,aacpo,cacpo,cexpo);
            }break;
            case '4':{
                Rmvcurr_grade(usuario,cacpo);
            }break;
            case '5':{
                CurrStatistics_grade(usuario,gacpo,cacpo,aacpo);
            }break;
            case '6':{
                system("clear");
                VisualizeCurr_grade(usuario,cacpo,*aacpo);
            }break;
            default:{
                system("clear");
            }break;
        }
    }
}