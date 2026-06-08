#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int barrier(grade grrdp,approve *apro,curr *curri,int cacpo,int aacpo){
    approve barr;
    barr.aid=0;
    int i;
    int j;
    int l;
    int a1=0;
    int a2=0;
    int a3=0;
    for(i=0;i<aacpo;i++){
        for(j=0;j<aacpo;j++){
            for(l=0;l<aacpo;l++){
                if((grrdp.idpr[0]==apro[i].aid&&grrdp.idpr[1]==apro[j].aid&&grrdp.idpr[2]==apro[l].aid)||(grrdp.idpr[0]==apro[l].aid&&grrdp.idpr[1]==barr.aid&&grrdp.idpr[2]==barr.aid)||(grrdp.idpr[0]==apro[l].aid&&grrdp.idpr[1]==apro[j].aid&&grrdp.idpr[2]==barr.aid)){
                    a1=1;
                }
            }
        }
    }if(grrdp.idpr[0]==barr.aid&&grrdp.idpr[1]==barr.aid&&grrdp.idpr[2]==barr.aid){
        a1=1;
    }
    for(int l=0;l<aacpo;l++){
        if(apro[l].aid==grrdp.id){
            a2=1;
        }
    }
    for(int l=0;l<cacpo;l++){
        if(curri[l].cid==grrdp.id){
            a3=1;
        }
    }
    if(a1==1&&a2==0&&a3==0){
        return 1;
    }
    return 0;
}