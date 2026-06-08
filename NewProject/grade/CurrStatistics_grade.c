#include <stdio.h>
#include "header.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void manota(user usuario,int aacpo,int cacpo){
    float maior=0;
    int mi=0;
    char maiorn[100];
    for(int i=0;i<aacpo;i++){
        if(usuario.approve[i].ant>=maior){
            maior=usuario.approve[i].ant;
            mi=i;
            strcpy(maiorn,usuario.approve[i].anm);
        }
    }for(int i=0;i<cacpo;i++){
        if(usuario.crrp[i].nt>=maior){
            maior=usuario.crrp[i].nt;
            mi=i;
            strcpy(maiorn,usuario.crrp[i].cnm);
        }
    }printf("A maior nota é: %.2f, da disciplina %s.\n",maior,maiorn);
}//maior nota
void menote(user usuario,int aacpo,int cacpo){
    float menor=100;
    int mi=0;
    char menorn[100];
    for(int i=0;i<aacpo;i++){
        if(usuario.approve[i].ant<=menor){
            menor=usuario.approve[i].ant;
            mi=i;
            strcpy(menorn,usuario.approve[i].anm);
        }
    }for(int i=0;i<cacpo;i++){
        if(usuario.crrp[i].nt<=menor){
            menor=usuario.crrp[i].nt;
            mi=i;
            strcpy(menorn,usuario.crrp[i].cnm);
        }
    }printf("A menor nota é: %.2f, da disciplina %s.\n",menor,menorn);
}//menor nota
void preq();//matérias com mais ou menos requisitos
void unlocker(user usuario,int gacpo){
    if(usuario.grdp==NULL || gacpo<=0){
        printf("Nenhuma grade curricular carregada.\n");
        voltar();
        return;
    }
    int n = gacpo;
    int *adjCounts = (int*)calloc(n,sizeof(int));
    // contar arestas do pré-requisito -> disciplina
    for(int i=0;i<n;i++){
        for(int k=0;k<3;k++){
            int pid = usuario.grdp[i].idpr[k];
            if(pid<=0) continue;
            for(int p=0;p<n;p++){
                if(usuario.grdp[p].id == pid){
                    adjCounts[p]++;
                    break;
                }
            }
        }
    }
    int **adj = (int**)malloc(n * sizeof(int*));
    for(int i=0;i<n;i++){
        if(adjCounts[i]>0) adj[i] = (int*)malloc(sizeof(int)*adjCounts[i]);
        else adj[i] = NULL;
    }
    int *fill = (int*)calloc(n,sizeof(int));
    // preencher lista de adjacência (de pré-requisito para disciplinas que dependem dele)
    for(int i=0;i<n;i++){
        for(int k=0;k<3;k++){
            int pid = usuario.grdp[i].idpr[k];
            if(pid<=0) continue;
            for(int p=0;p<n;p++){
                if(usuario.grdp[p].id == pid){
                    adj[p][fill[p]++] = i;
                    break;
                }
            }
        }
    }
    int *direct = (int*)calloc(n,sizeof(int));
    for(int i=0;i<n;i++) direct[i] = adjCounts[i];
    int *total = (int*)calloc(n,sizeof(int));
    int *stack = (int*)malloc(n*sizeof(int));
    char *visited = (char*)malloc(n*sizeof(char));
    // para cada disciplina, calcular fechamento transitivo (quantidade de disciplinas alcançáveis)
    for(int i=0;i<n;i++){
        memset(visited,0,n);
        int top = 0;
        for(int t=0;t<adjCounts[i];t++){
            int v = adj[i][t];
            if(!visited[v]){ visited[v]=1; stack[top++] = v; }
        }
        int cnt = 0;
        while(top>0){
            int node = stack[--top];
            cnt++;
            for(int t=0;t<adjCounts[node];t++){
                int v = adj[node][t];
                if(!visited[v]){ visited[v]=1; stack[top++] = v; }
            }
        }
        total[i] = cnt;
    }
    // ordenar índices por total decrescente
    int *idx = (int*)malloc(n*sizeof(int));
    for(int i=0;i<n;i++) idx[i]=i;
    for(int a=0;a<n-1;a++){
        for(int b=a+1;b<n;b++){
            if(total[idx[b]]>total[idx[a]] || (total[idx[b]]==total[idx[a]] && direct[idx[b]]>direct[idx[a]])){
                int tmp = idx[a]; idx[a] = idx[b]; idx[b] = tmp;
            }
        }
    }
    printf("\nDISCIPLINAS ORDENADAS POR NÚMERO DE DEPENDENTES (TOTAL | DIRETOS | INDIRETOS)\n");
    printf("%-3s | %-56s | %-5s | %-6s | %-8s\n","ID","NOME","TOTAL","DIRET","INDIRET");
    for(int i=0;i<n;i++){
        int idex = idx[i];
        int indirect = total[idex] - direct[idex];
        printf("%-3d | %-56s | %-5d | %-6d | %-8d\n", usuario.grdp[idex].id, usuario.grdp[idex].nm, total[idex], direct[idex], indirect);
    }
    // opção interativa para visualizar a árvore de dependências
    int want = 0;
    printf("\nVer árvore de dependências de uma disciplina? (1-sim / 0-não): ");
    if(scanf("%d", &want)==1 && want==1){
        int qid;
        printf("Digite o ID da disciplina: ");
        if(scanf("%d", &qid)==1){
            int qidx = -1;
            for(int i=0;i<n;i++) if(usuario.grdp[i].id==qid){ qidx = i; break; }
            if(qidx==-1){
                printf("Disciplina com ID %d não encontrada.\n", qid);
            } else {
                char *vis2 = (char*)calloc(n,sizeof(char));
                int *snode = (int*)malloc(n*sizeof(int));
                int *sdepth = (int*)malloc(n*sizeof(int));
                int top2 = 0;
                printf("%s (ID %d)\n", usuario.grdp[qidx].nm, usuario.grdp[qidx].id);
                for(int t=0;t<adjCounts[qidx];t++){
                    int v = adj[qidx][t];
                    if(!vis2[v]){ vis2[v]=1; snode[top2]=v; sdepth[top2]=1; top2++; }
                }
                while(top2>0){
                    int node = snode[--top2];
                    int depth = sdepth[top2];
                    for(int z=0; z<depth; z++) printf("  ");
                    printf("|- %s (ID %d)\n", usuario.grdp[node].nm, usuario.grdp[node].id);
                    for(int t=0;t<adjCounts[node];t++){
                        int v = adj[node][t];
                        if(!vis2[v]){ vis2[v]=1; snode[top2]=v; sdepth[top2]=depth+1; top2++; }
                    }
                }
                free(vis2); free(snode); free(sdepth);
            }
        }
    }
    // liberar memória
    for(int i=0;i<n;i++) if(adj[i]) free(adj[i]);
    free(adj); free(adjCounts); free(fill); free(direct); free(total); free(stack); free(idx); free(visited);
}
void maisdifsem();//semestre mais difícil
void optmal();//decisão optma;
void unlocurr();//mais importante disciplina do currículo
void minaprovsem(user usuario,int aacpo,int gacpo){
    float vetn[usuario.uperíodo-1];
    int k=0;
    while(k<usuario.uperíodo-1){
        vetn[k]=0;
        for(int i=0;i<gacpo;i++){
            if(usuario.grdp[i].período==k+1){
                for(int j=0;j<aacpo;j++){
                    if(usuario.grdp[i].id==usuario.approve[j].aid){
                        vetn[k]++;
                    }
                }
            }
        }k++;
    }
    int menosa=vetn[0],meni=0;
    for(int i=0;i<usuario.uperíodo-1;i++){
        if(vetn[i]<=menosa){
            menosa=vetn[i];
            meni=i;
        }
    }printf("O semestre com menos aprovações foi o %d, com %d aprovações.\n",meni+1,menosa);
}//semestre com menos aproveitamento;
void naoaprovorreprov();//qtd de disciplinas não aproveitadas/não feitas/reprovadas que você passou pelo período
void indicedeimportanciagrade();//calcula um indice de importancia da disciplina
void CurrStatistics_grade(user *usuario,int *gacpo,int *cacpo, int *aacpo){ 
    printf("Olá, aqui estão listadas suas estatísticas, %s.\n",usuario->nome);
    float hour=0;
    for(int i=0;i<*aacpo;i++){
        hour+=usuario->approve[i].ahp+usuario->approve[i].aht;
    }
    printf("CRA: %.2f\n",usuario->cra/hour);
    printf("Quantidade de disciplinas no currículo: %d\n",*cacpo);
    printf("Quantidade de aprovações: %d\n",*aacpo);
    printf("Quantidade de disciplinas no curso: %d\n",*gacpo);
    manota(*usuario,*aacpo,*cacpo);
    menote(*usuario,*aacpo,*cacpo);
    minaprovsem(*usuario,*aacpo,*gacpo);
    unlocker(*usuario,*gacpo);
    voltar();
}//visualizar estatísticas gerais da grade.(NRY)