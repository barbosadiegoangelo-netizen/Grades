#include <stdio.h>
#include <string.h>
#include "header.h"
#include <stdlib.h>
void user_main(user *usuario,int aacpo){
    system("clear");
    printf("NOME: %s\n",usuario->nome);
    float hour=0;
    for(int i=0;i<aacpo;i++){
        hour+=usuario->approve[i].ahp+usuario->approve[i].aht;
    }
    printf("CRA: %.2f\n",usuario->cra/hour);
    printf("PERÍODO: %d\n",usuario->uperíodo);
    printf("Não se assuste, se essa é a sua primeira vez aqui, o nome provavelmente é um erro de memória\n");
    printf("Vamos corrigir isso?\n");
    int n;
    verify(&n);
    if(n){return;}
    printf("Diga seu novo nome: ");
    fgets(usuario->nome,60,stdin);
    usuario->nome[strcspn(usuario->nome,"\n")]='\0';
    printf("Mudança de nome realizada\n");
    voltar();
}