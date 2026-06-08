#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void mem(int gacpo,user *usuario){
    int id;
    scanf("%d",&id);
    getcoisa();
    id-=1;
    if(id<0||id>=gacpo){
        return;
    }
    grade *selected=&usuario->grdp[id];
    voltar();
}
int main(){
    
    FILE *Usuario=NULL;
    FILE *Positions=NULL;//todas as posições menos user
    user usuario;
    usuario.uperíodo=0;
    usuario.cra=0;
    usuario.approve=NULL;
    usuario.grdp=NULL;
    usuario.crrp=NULL;
    usuario.note=NULL;
    int jatemgrade=0;
    int /*grade*/ gacpo=0,gexpo=0, /*curriculo*/ cacpo=0,cexpo=0, /*aprovação*/ aacpo=0,aexpo=0, /*notas*/ nacpo=0,nexpo=0;
    Dataentry_data(&Usuario,&Positions,&gacpo,&cacpo,&aacpo,&nacpo,&usuario,&jatemgrade);
    //login aqui porra
    while(1){
        system("clear");
        char choice;
        printf("Bem vindo ao painel de organização estudantil da Yantes Corp\n");
        printf("Escolha uma ação!\n");
        printf("1. Guia de interface de usuário\n2. Opções de grade curricular\n3. Opções de notas\n4. Salvar dados\n5. Verificar informações de usuário\n0. Sair\n\n");
        scanf("%c",&choice);
        getcoisa();
        if(choice=='0'){break;}
        switch(choice){
            case '1':{
                Guide_main();
            }break;
            case '2':{
                mainGrade(&usuario,&cacpo,&gacpo,&aacpo,&cexpo,&gexpo,&aexpo,&jatemgrade);
            }break;
            case '3':{
                notes(&usuario,&nacpo,&nexpo);
            }break;
            case '4':{
                Save_data(&Usuario,&Positions,&gacpo,&cacpo,&aacpo,&nacpo,&usuario,&jatemgrade);
            }break;
            case '5':{
                user_main(&usuario,aacpo);
            }break;
            case '9':{
                mem(gacpo,&usuario);
            }break;
            default:{
                system("clear");
            }break;
        }
    }
}