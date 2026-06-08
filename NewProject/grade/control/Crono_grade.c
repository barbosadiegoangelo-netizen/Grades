#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void passub(user *usuario,int cacpo){
    int id;
    while(1){
        system("clear");
        printf("Informe o id da disciplina e informe a quantidade de horas subjetivas de estudo.\n");
        printf("|%-7s|%-42s|%-9s|%-5s|%-3s|%-10s\n","PERIODO","NOME","HP/HT","ID","HSE","NOTA");
        for(int i=0;i<cacpo;i++){
            printf("|%-7d|%-42s|%-3d/%-5d|%-5d|%-3d|%-10.2f\n",usuario->crrp[i].período,usuario->crrp[i].cnm,usuario->crrp[i].chp,usuario->crrp[i].cht,usuario->crrp[i].cid,usuario->crrp[i].chse,usuario->crrp[i].nt);
        }printf("\n");
        printf("ID(0 encerra o programa): ");
        scanf("%d",&id);
        getcoisa();
        if(id==0){return;}
        for(int i=0;i<cacpo;i++){
            if(usuario->crrp[i].cid==id){
                printf("Horas: ");
                int horas;
                scanf("%d",&horas);
                getcoisa();
                usuario->crrp[i].chse+=horas;
            }
        }
    }
}
void semester(user *usuario,int *cacpo,int *aacpo){
    system("clear");
    int n;
    verify(&n);
    if(n){return;}
    printf("Deseja mesmo passar o semestre? Isso irá fazer com que você reprove ou seja aprovado nas disciplinas, tirando todas de seu currículo\n");
    verify(&n);
    if(n){return;}
    usuario->uperíodo++;
    int u=*cacpo;
    for(int i=0;i<u;i++){
        if(usuario->crrp[i].nt>=60){
            usuario->approve=(approve*)realloc(usuario->approve,(*aacpo+1)*sizeof(approve));
            usuario->approve[*aacpo].ahp=usuario->crrp[i].chp;
            usuario->approve[*aacpo].aht=usuario->crrp[i].cht;
            usuario->approve[*aacpo].aid=usuario->crrp[i].cid;
            usuario->approve[*aacpo].ant=usuario->crrp[i].nt;
            usuario->approve[*aacpo].aperíodo=usuario->crrp[i].período;
            strcpy(usuario->approve[*aacpo].anm,usuario->crrp[i].cnm);
            usuario->cra+=usuario->crrp[i].nt*(usuario->crrp[i].cht+usuario->crrp[i].chp);
            (*aacpo)++;
        }
        usuario->cra;
    }(*cacpo)=0;
    usuario->crrp=(curr*)realloc(usuario->crrp,(*cacpo)*sizeof(curr));
    usuario->uperíodo++;
    printf("Passagem realizada!\n");
    voltar();
}
void Crono_grade(user *usuario,int *cacpo,int *aacpo,int *aexpo){
    while(1){
        system("clear");
        printf("Bem vindo ao menu de passagens cronológicas\n");
        printf("Escolha uma ação!\n");
        printf("1. Passagem de horas subjetivas\n2. Passagem de semestre letivo\n0. Voltar\n\n");
        char choice;
        scanf("%c",&choice);
        getcoisa();
        switch(choice){
            case '1':{
                passub(usuario,*cacpo);
            }break;
            case '2':{
                semester(usuario,cacpo,aacpo);
            }break;
            case '0':{
                return;
            }break;
            default:{
                system("clear");
            }break;
        }
    }
}//passar o semestre letivo, limpa o curriculo, aprova ou reprova automaticamente e adiciona semestre de curso para o usuario, e adiciona horas relativas;(NRY)
