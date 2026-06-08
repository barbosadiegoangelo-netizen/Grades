#include <header.h>
#include <stdio.h>
#include <stdlib.h>
void verify(int *n){
    char b;
    printf("Você deseja voltar? (mensagem genérica, sua ação pode ou não ser um risco no sistema)\n");
    printf("1. Sim || 2. Não\n");
    while(scanf("%c",&b)&&b!='2'&&b!='1'){
        system("clear");
        printf("Você deseja voltar? (mensagem genérica, sua ação pode ou não ser um risco no sistema)\n");
        printf("1. Sim || 2. Não\n");
    }getcoisa();
    if(b=='2'){
        *n=0;
    }else{
        *n=1;
    }
    system("clear");
}