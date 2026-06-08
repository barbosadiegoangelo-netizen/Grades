#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void Rmv_notes(user *usuario,int *nacpo,int *nexpo){
    int n;
    verify(&n);
    Visualize_notes(usuario,nacpo);
    printf("Selecione o ID da mensagem a ser removida\n");
    printf("ID: ");
    int id;
    scanf("%d",&id);
    for(int i=id-1;i<*nacpo-1;i++){
        usuario->note[i+1].idn=i+1;
        usuario->note[i]=usuario->note[i+1];
    }system("clear");
    (*nacpo)--;
    usuario->note=(note*)realloc(usuario->note,*nacpo*sizeof(note));
    Visualize_notes(usuario,nacpo);
    printf("Mensagem removida\n");
    voltar();
}//remover notas;(NRY)
