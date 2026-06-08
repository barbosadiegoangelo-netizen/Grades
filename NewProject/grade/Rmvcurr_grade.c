#include <stdio.h>
#include <stdlib.h>
#include "header.h"
void Rmvcurr_grade(user *usuario,int *cacpo){
    system("clear");
    int n;
    verify(&n);
    if(n){return;}
    printf("Caso se arrependa, basta adicionar novamente a disciplina, as horas e a nota\n");
    printf("Informe o id da disciplina a ser removida\n");
    printf("|%-7s|%-42s|%-9s|%-5s|%-3s|%-10s\n","PERIODO","NOME","HP/HT","ID","HSE","NOTA");
    for(int i=0;i<*cacpo;i++){
        printf("|%-7d|%-42s|%-3d/%-5d|%-5d|%-3d|%-10.2f\n",usuario->crrp[i].período,usuario->crrp[i].cnm,usuario->crrp[i].chp,usuario->crrp[i].cht,usuario->crrp[i].cid,usuario->crrp[i].chse,usuario->crrp[i].nt);
    }printf("\n");
    int id;
    int idpos;
    printf("ID: ");
    scanf("%d",&id);
    getcoisa();
    for(int i=0;i<*cacpo;i++){
        if(usuario->crrp[i].cid==id){
            idpos=i;
        }
    }for(int i=idpos;i<*cacpo-1;i++){
        usuario->crrp[i]=usuario->crrp[i+1];
    }
    (*cacpo)--;
    usuario->crrp=(curr*)realloc(usuario->crrp,(*cacpo)*sizeof(curr));
    system("clear");
    printf("|%-7s|%-42s|%-9s|%-5s|%-3s|%-10s\n","PERIODO","NOME","HP/HT","ID","HSE","NOTA");
    for(int i=0;i<*cacpo;i++){
        printf("|%-7d|%-42s|%-3d/%-5d|%-5d|%-3d|%-10.2f\n",usuario->crrp[i].período,usuario->crrp[i].cnm,usuario->crrp[i].chp,usuario->crrp[i].cht,usuario->crrp[i].cid,usuario->crrp[i].chse,usuario->crrp[i].nt);
    }printf("\n");
    printf("Disciplina removida do currículo com sucesso\n");
    voltar();
}