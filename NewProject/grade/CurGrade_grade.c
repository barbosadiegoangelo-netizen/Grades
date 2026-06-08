#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void CurGrade_grade(user *usuario,int *gacpo){
    int i;
    printf("SUAS DISCIPLINAS ESTÃO LISTADAS ABAIXO\n");
    int mp=usuario->grdp[*gacpo-1].período;
    for(i=1;i<=mp;i++){
        printf("|%-7s|%-56s|%-9s|%-5s|%-11s|\n","PERIODO","NOME","HP/HT","ID","IDPR");
        for(int j=0;j<*gacpo;j++){
            if(usuario->grdp[j].período==i){
                printf("|%-7d|",usuario->grdp[j].período);
                printf("%-56s|",usuario->grdp[j].nm);
                printf("%-3d/%-5d|",usuario->grdp[j].hp,usuario->grdp[j].ht);
                printf("%-5d|",usuario->grdp[j].id);
                printf("%-3d/%-3d/%-3d|",usuario->grdp[j].idpr[0],usuario->grdp[j].idpr[1],usuario->grdp[j].idpr[2]);
                printf("\n");
            }
        }printf("\n");
    }

    voltar();
}//visualização das disciplinas ofertadas;(NRY)