#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void Push_grade(user *usuario,int *gacpo,int *aacpo,int *cacpo,int *cexpo){
    int n;
    verify(&n);
    if(n)return;
    CurGrade_grade(usuario,gacpo);
    printf("escolha quantas disciplinas você irá pegar, e depois informe o id de cada uma.\n");
    int qty,id,k=0;
    printf("Quantidade: ");
    scanf("%d",&qty);
    getcoisa();
    for(int i=0;i<qty;i++){
        printf("ID: ");
        scanf("%d",&id);
        getcoisa();
        for(int j=0;j<*gacpo;j++){
            if(usuario->grdp[j].id==id&&barrier(usuario->grdp[j],usuario->approve,usuario->crrp,*cacpo,*aacpo)){
                k=0;
                (*usuario).crrp=(curr*)realloc((*usuario).crrp,(*cacpo+qty)*sizeof(curr));
                usuario->crrp[*cacpo].chp=usuario->grdp[j].hp;
                usuario->crrp[*cacpo].cht=usuario->grdp[j].ht;
                usuario->crrp[*cacpo].cid=usuario->grdp[j].id;
                strcpy(usuario->crrp[*cacpo].cnm,usuario->grdp[j].nm);
                usuario->crrp[*cacpo].período=usuario->grdp[j].período;
                usuario->crrp[*cacpo].chse=0;
                usuario->crrp[*cacpo].nt=0;
                (*cacpo)++;
                k++;
            }
        }
    }
    printf("disciplinas adicionadas com sucesso!\n");
    voltar();
}//puxar disciplina da grade;(NRY)
