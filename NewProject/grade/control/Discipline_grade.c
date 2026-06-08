#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void add(user *usuario,int *gacpo,int *gexpo,int *jatemgrade){
    printf;
    //verify(&n);
    
    printf("Seguindo a metodologia de prompt abordada no guia de grade, insira os dados para a integração\n");
    int Np,Nm,k=1;
    scanf("%d",&Np);
    getchar();
    for(int i=1;i<=Np;i++){
        scanf("%d",&Nm);getchar();
        (*usuario).grdp=(grade*)realloc((*usuario).grdp,(*gexpo+Nm)*sizeof(grade));
        for(int j=1;j<=Nm;j++){
            usuario->grdp[*gacpo].período=i;
            usuario->grdp[*gacpo].id=k++;
            fgets(usuario->grdp[*gacpo].nm,60,stdin);
            usuario->grdp[*gacpo].nm[strcspn(usuario->grdp[*gacpo].nm,"\n")]='\0';
            for(int l=0;l<3;l++){
                scanf("%d",&usuario->grdp[*gacpo].idpr[l]);
                getchar();
            }
            scanf("%d %d",&usuario->grdp[*gacpo].ht,&usuario->grdp[*gacpo].hp);
            getchar();
            (*gacpo)++;
        }*gexpo+=Nm;
    }
    printf("Leitura concluida\n");
    (*jatemgrade)=1;
}
void Discipline_grade(user *usuario,int *gacpo,int *gexpo,int *jatemgrade){
    int b;
    verify(&b);
    if(*jatemgrade){
        printf("VOCÊ JÁ TEM UMA GRADE CURRICULAR\n");
        printf("CASO ISSO SEJA UM ERRO, APAGUE TODOS OS ARQUIVOS .bin DA PASTA DO PROGRAMA, REINICIANDO O SISTEMA\n");
        voltar();
        return;
    }
    if(!b){
        add(usuario,gacpo,gexpo,jatemgrade);
    }
    voltar();
}
