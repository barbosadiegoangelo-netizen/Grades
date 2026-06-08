#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void Visualize_notes(user *usuario,int *nacpo){
    for(int i=0;i<*nacpo;i++){
        printf(">>>>> ID: %d <<<<<\n",usuario->note[i].idn);
        printf("Mensagem: %s\n\n",usuario->note[i].note);
    }voltar();
}//visualizar as notas;(NRY)
