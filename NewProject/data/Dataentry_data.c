#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
//lembrar que os *acpo e *expo iniciam em erros de memória;
void Dataentry_data(FILE **Slot,FILE **Poslot,int *gacpo,int *cacpo, int *aacpo,int *nacpo,user *usuario,int *jatemgrade){
    printf("Escolha o slot que deseja carregar(1 a 3)\n");
    int i=0;
    char choice;
    while(scanf("%c",&choice)&&choice!='1'&&choice!='2'&&choice!='3'){
        getcoisa();
        printf("Escolha o slot que deseja carregar(1 a 3)\n");
    }
    getcoisa();
    if(choice=='3'){
        *Poslot=fopen("poslot3.txt","r");
        *Slot=fopen("slot3.bin","rb");
        if(*Poslot==NULL||*Slot==NULL){return;}
        fscanf(*Poslot,"%d %d %d %d %d",gacpo,cacpo,aacpo,nacpo,jatemgrade);
        fread(usuario,sizeof(user),1,*Slot);
        (*usuario).approve=(approve*)malloc(*aacpo*sizeof(approve));
        (*usuario).crrp=(curr*)malloc(*cacpo*sizeof(curr));
        (*usuario).grdp=(grade*)malloc(*gacpo*sizeof(grade));
        (*usuario).note=(note*)malloc(*nacpo*sizeof(note));
        fread((*usuario).approve,sizeof(approve),*aacpo,*Slot);
        fread((*usuario).crrp,sizeof(curr),*cacpo,*Slot);
        fread((*usuario).grdp,sizeof(grade),*gacpo,*Slot);
        fread((*usuario).note,sizeof(note),*nacpo,*Slot);
    }if(choice=='2'){
        *Poslot=fopen("poslot2.txt","r");
        *Slot=fopen("slot2.bin","rb");
        if(*Poslot==NULL||*Slot==NULL){return;}
        fscanf(*Poslot,"%d %d %d %d %d",gacpo,cacpo,aacpo,nacpo,jatemgrade);
        fread(usuario,sizeof(user),1,*Slot);
        (*usuario).approve=(approve*)malloc(*aacpo*sizeof(approve));
        (*usuario).crrp=(curr*)malloc(*cacpo*sizeof(curr));
        (*usuario).grdp=(grade*)malloc(*gacpo*sizeof(grade));
        (*usuario).note=(note*)malloc(*nacpo*sizeof(note));
        fread((*usuario).approve,sizeof(approve),*aacpo,*Slot);
        fread((*usuario).crrp,sizeof(curr),*cacpo,*Slot);
        fread((*usuario).grdp,sizeof(grade),*gacpo,*Slot);
        fread((*usuario).note,sizeof(note),*nacpo,*Slot);
    }if(choice=='1'){
        *Poslot=fopen("poslot1.txt","r");
        *Slot=fopen("slot1.bin","rb");
        if(*Poslot==NULL||*Slot==NULL){return;}
        fscanf(*Poslot,"%d %d %d %d %d",gacpo,cacpo,aacpo,nacpo,jatemgrade);
        fread(usuario,sizeof(user),1,*Slot);
        (*usuario).approve=(approve*)malloc(*aacpo*sizeof(approve));
        (*usuario).crrp=(curr*)malloc(*cacpo*sizeof(curr));
        (*usuario).grdp=(grade*)malloc(*gacpo*sizeof(grade));
        (*usuario).note=(note*)malloc(*nacpo*sizeof(note));
        fread((*usuario).approve,sizeof(approve),*aacpo,*Slot);
        fread((*usuario).crrp,sizeof(curr),*cacpo,*Slot);
        fread((*usuario).grdp,sizeof(grade),*gacpo,*Slot);
        fread((*usuario).note,sizeof(note),*nacpo,*Slot);
    }
    fclose(*Slot);
    fclose(*Poslot);
    printf("Slot carregado!\n");
    voltar();
}