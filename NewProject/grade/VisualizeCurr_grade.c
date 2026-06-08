#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void VisualizeCurr_grade(user *usuario,int *cacpo,int aacpo){
    printf("SEU CURRÍCULO ESTÁ LISTADO ABAIXO\n");
    printf("|%-7s|%-42s|%-9s|%-5s|%-3s|%-10s\n","PERIODO","NOME","HP/HT","ID","HSE","NOTA");
    for(int i=0;i<*cacpo;i++){
        printf("|%-7d|%-42s|%-3d/%-5d|%-5d|%-3d|%-10.2f\n",usuario->crrp[i].período,usuario->crrp[i].cnm,usuario->crrp[i].chp,usuario->crrp[i].cht,usuario->crrp[i].cid,usuario->crrp[i].chse,usuario->crrp[i].nt);
    }printf("\n");
    if(aacpo>0){
        printf("SUAS APROVAÇÕES ESTÃO LISTADAS ABAIXO\n");
        printf("|%-7s|%-42s|%-9s|%-5s|%-10s\n","PERIODO","NOME","HP/HT","ID","NOTA");
        for(int i=0;i<aacpo;i++){
            printf("|%-7d|%-42s|%-3d/%-5d|%-5d|%-10.2f\n",usuario->approve[i].aperíodo,usuario->approve[i].anm,usuario->approve[i].ahp,usuario->approve[i].aht,usuario->approve[i].aid,usuario->approve[i].ant);
        }
    }if((*usuario).uperíodo>0){
        float hour=0;
        for(int i=0;i<aacpo;i++){
            hour+=usuario->approve[i].ahp+usuario->approve[i].aht;
        }
        printf("CRA: %.2f\n",usuario->cra/hour);
    }
    voltar();
}//visualização do seu currículo, da sua grade pessoal;(NRY)
