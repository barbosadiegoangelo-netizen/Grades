#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void unpass(user *usuario,int *aacpo){
    int n;
    verify(&n);
    if(n){return;}
    system("clear");
    printf("SUAS APROVAÇÕES ESTÃO LISTADAS ABAIXO\n");
    printf("|%-7s|%-42s|%-9s|%-5s|%-10s\n","PERIODO","NOME","HP/HT","ID","NOTA");
    for(int i=0;i<*aacpo;i++){
        printf("|%-7d|%-42s|%-3d/%-5d|%-5d|%-10.2f\n",usuario->approve[i].aperíodo,usuario->approve[i].anm,usuario->approve[i].ahp,usuario->approve[i].aht,usuario->approve[i].aid,usuario->approve[i].ant);
    }
    printf("Escolha qual disciplina desaprovar com sabedoria!\n");
    printf("ID: ");
    int id;
    int idpos;
    scanf("%d",&id);
    for(int i=0;i<*aacpo;i++){
        if(id==usuario->approve[i].aid){
            idpos=i;
        }
    }
    usuario->cra-=usuario->approve[idpos].ant*(usuario->approve[idpos].ahp+usuario->approve[idpos].aht);
    for(int i=idpos;i<*aacpo-1;i++){
        usuario->approve[i]=usuario->approve[i+1];
    }
    (*aacpo)--;
    usuario->approve=(approve*)realloc(usuario->approve,*aacpo*sizeof(approve));
    system("clear");
    printf("SUAS APROVAÇÕES ESTÃO LISTADAS ABAIXO\n");
    printf("|%-7s|%-42s|%-9s|%-5s|%-10s\n","PERIODO","NOME","HP/HT","ID","NOTA");
    for(int i=0;i<*aacpo;i++){
        printf("|%-7d|%-42s|%-3d/%-5d|%-5d|%-10.2f\n",usuario->approve[i].aperíodo,usuario->approve[i].anm,usuario->approve[i].ahp,usuario->approve[i].aht,usuario->approve[i].aid,usuario->approve[i].ant);
    }
    printf("Remoção aplicada.\n");
    voltar();
}
void pass(user *usuario,int gacpo,int cacpo,int *aacpo){
    int n;
    verify(&n);
    if(n){return;}
    
    system("clear");
    CurGrade_grade(usuario,&gacpo);
    printf("Escolha a aprovação com sabedoria!\nVocê será aprovado com 60 pontos!\n");
    printf("ID: ");
    int id;
    scanf("%d",&id);
    for(int i=0;i<gacpo;i++){
        if(usuario->grdp[i].id==id){
            usuario->approve=(approve*)realloc(usuario->approve,(*aacpo+1)*sizeof(approve));
            usuario->approve[*aacpo].ahp=usuario->grdp[i].hp;
            usuario->approve[*aacpo].aht=usuario->grdp[i].ht;
            usuario->approve[*aacpo].aid=usuario->grdp[i].id;
            usuario->approve[*aacpo].ant=60;
            usuario->approve[*aacpo].aperíodo=usuario->grdp[i].período;
            strcpy(usuario->approve[*aacpo].anm,usuario->grdp[i].nm);
            usuario->cra+=60*(usuario->grdp[i].ht+usuario->grdp[i].hp);
            (*aacpo)++;
        }
    }
    printf("Passagem realizada!\n");
    voltar();
}
void Passdis_grade(user *usuario,int *gacpo,int *cacpo,int *aacpo,int *aexpo){
    int n;
    verify(&n);
    if(n){return;}
    while(1){
        system("clear");
        printf("Tenha certeza do que você quer aqui, alterações aqui podem quebrar o fluxo logico do sistema (você pode se aprovar em TCC no primeiro semestre)\n");
        printf("1. Passar disciplina à força\n2. Remover aprovação à força\n0. Voltar\n\n");
        char choice;
        scanf("%c",&choice);
        getcoisa();
        if(choice=='0'){return;}
        switch(choice){
            case '1':{
                pass(usuario,*gacpo,*cacpo,aacpo);
            }break;
            case '2':{
                unpass(usuario,aacpo);
            }break;
        }
    }
}//passar ou despassar disciplina (à força);(NRY)
