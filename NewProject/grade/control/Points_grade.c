#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void Points_grade(user *usuario,int *cacpo){
    while(1){
        system("clear");
        printf("ANALISE CUIDADOSAMENTE SEU CURRÍCULO\nESCOLHA O ID DA DISCIPLINA PARA ALTERAR A NOTA E DIGITE QUANTOS PONTOS DESEJA ADICIONAR (VALORES NEGATIVOS DIMINUEM A NOTA)\n");
        printf("|%-7s|%-42s|%-9s|%-5s|%-3s|%-10s\n","PERIODO","NOME","HP/HT","ID","HSE","NOTA");
        for(int i=0;i<*cacpo;i++){
            printf("|%-7d|%-42s|%-3d/%-5d|%-5d|%-3d|%-10.2f\n",usuario->crrp[i].período,usuario->crrp[i].cnm,usuario->crrp[i].chp,usuario->crrp[i].cht,usuario->crrp[i].cid,usuario->crrp[i].chse,usuario->crrp[i].nt);
        }printf("\n");
        printf("VOCÊ ESTÁ EM UM LOOP, BASTA DIGITAR O ID E A A NOTA, CASO DIGITE 0 NO ID, VOCÊ RETORNARÁ\n");
        printf("ID: ");
        int id;
        float nota;
        scanf("%d",&id);
        getcoisa();
        if(id==0){return;}
        for(int i=0;i<*cacpo;i++){
            if(usuario->crrp[i].cid==id){
                printf("NOTA: ");
                scanf("%f",&nota);
                getcoisa();
                usuario->crrp[i].nt+=nota;
                printf("nota adicionada\n");
            }
        }
    }
}//adicionar notas;(NRY)
