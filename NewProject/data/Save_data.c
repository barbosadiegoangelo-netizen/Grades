#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void Save_data(FILE **Slot,FILE **Poslot,int *gacpo,int *cacpo, int *aacpo,int *nacpo,user *usuario,int *jatemgrade){
    int n;
    verify(&n);
    if(n){return;}
    printf("TEM CERTEZA QUE DESEJA SALVAR ESTES DADOS? VERIFIQUE SUAS INFORMAÇÕES\n(fortemente sugerido que tenha colocado um nome de usuário!)\n");
    verify(&n);
    if(n){return;}
    printf("Escolha o slot que deseja salvar(1 a 3)\n");
    char choice;
    while(scanf("%c",&choice)&&choice!='1'&&choice!='2'&&choice!='3'){
        getcoisa();
        printf("Escolha o slot que deseja salvar(1 a 3)\n");
    }
    getcoisa();
    if(choice=='3'){
        *Poslot=fopen("poslot3.txt","w");
        *Slot=fopen("slot3.bin","w");
        if(*Poslot==NULL||*Slot==NULL){return;}
        fprintf(*Poslot,"%d %d %d %d %d",*gacpo,*cacpo,*aacpo,*nacpo,*jatemgrade);
        fwrite(usuario,sizeof(user),1,*Slot);
        fwrite((*usuario).approve,sizeof(approve),*aacpo,*Slot);
        fwrite((*usuario).crrp,sizeof(curr),*cacpo,*Slot);
        fwrite((*usuario).grdp,sizeof(grade),*gacpo,*Slot);
        fwrite((*usuario).note,sizeof(note),*nacpo,*Slot);
    }if(choice=='2'){
        *Poslot=fopen("poslot2.txt","w");
        *Slot=fopen("slot2.bin","w");
        if(*Poslot==NULL||*Slot==NULL){return;}
        fprintf(*Poslot,"%d %d %d %d %d",*gacpo,*cacpo,*aacpo,*nacpo,*jatemgrade);
        fwrite(usuario,sizeof(user),1,*Slot);
        fwrite((*usuario).approve,sizeof(approve),*aacpo,*Slot);
        fwrite((*usuario).crrp,sizeof(curr),*cacpo,*Slot);
        fwrite((*usuario).grdp,sizeof(grade),*gacpo,*Slot);
        fwrite((*usuario).note,sizeof(note),*nacpo,*Slot);
    }if(choice=='1'){
        *Poslot=fopen("poslot1.txt","w");
        *Slot=fopen("slot1.bin","w");
        if(*Poslot==NULL||*Slot==NULL){return;}
        fprintf(*Poslot,"%d %d %d %d %d",*gacpo,*cacpo,*aacpo,*nacpo,*jatemgrade);
        fwrite(usuario,sizeof(user),1,*Slot);
        fwrite((*usuario).approve,sizeof(approve),*aacpo,*Slot);
        fwrite((*usuario).crrp,sizeof(curr),*cacpo,*Slot);
        fwrite((*usuario).grdp,sizeof(grade),*gacpo,*Slot);
        fwrite((*usuario).note,sizeof(note),*nacpo,*Slot);
    }
    fclose(*Slot);
    fclose(*Poslot);
    printf("Slot carregado!\n");
    voltar();
}//função de salvamento local;(NRY)