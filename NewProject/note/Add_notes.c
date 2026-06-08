#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void Add_notes(user *usuario,int *nacpo,int *nexpo){
    system("clear");
    int n;
    verify(&n);
    if(n){return;}
    usuario->note=(note*)realloc(usuario->note,(*nacpo+1)*sizeof(note));
    printf("Escreva o que deseja anotar, as notas estarão salvas como IDs\n");
    printf("Mensagem: ");
    fgets(usuario->note[*nacpo].note,1000,stdin);
    usuario->note[*nacpo].idn=*nacpo+1;
    usuario->note[*nacpo].note[strcspn(usuario->note[(*nacpo)++].note,"\n")]='\0';
    printf("mensagem lida com sucesso!\n");
    voltar();
}//adicionar notas;(NRY)