#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void Control_grade(user *usuario,int *cacpo,int *gacpo,int *aacpo,int *cexpo,int *gexpo,int *aexpo,int *jatemgrade){
    while(1){
        system("clear");
        printf("CANAL DE CONTROLE (ALTO RISCO)\n");
        printf("Escolha uma ação!\n");
        printf("1. Adicionar disciplina à grade\n2. Declarar passagens cronologicas\n3. Incrementar nota em disciplinas\n4. Declarar passagem de disciplina\n0. Voltar\n\n");
        char choice;
        scanf("%c",&choice);
        getcoisa();
        if(choice=='0'){
            break;
        }switch(choice){
            case '1':{
                system("clear");
                Discipline_grade(usuario,gacpo,gexpo,jatemgrade);//1.1 add matéria
            }break;
            case '2':{
                Crono_grade(usuario,cacpo,aacpo,aexpo);//2 declarações cronologicas 2.1declarar passagem de horas subjetivas de estudo 2.2declarar passagem de semestre letivo
            }break;
            case '3':{
                Points_grade(usuario,cacpo);//3 incrementar nota em disciplinas
            }break;
            case '4':{
                Passdis_grade(usuario,gacpo,cacpo,aacpo,aexpo);//4 declarar passagem de disciplina, remover passagem de disciplina
            }break;
            default:{
                system("clear");
            }break;
        }
    }
}