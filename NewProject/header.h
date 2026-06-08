#include <stdio.h>
#ifndef header_h
#define header_h
typedef struct{
    int aid;//id da disciplina aprovada;
    int ahp;//horas praticas;
    int aht;//horas teoricas;
    char anm[60];//nome da discipline;
    int aperíodo;//período;
    float ant;//nota;
}approve;//struct de aprovações
typedef struct{
    int idpr[3];//id do pre requisito;
    int hp;//horas práticas;
    int id;//id da disciplina;
    int ht;//horas teóricas;
    char nm[60];//nome;
    int período;//periodo da disciplina
}grade;//struct do currículo normal (sem interação do usuário);
typedef struct{
    int chp;//horas práticas;
    int chse;//horas subjetivas de estudo.
    int cid;//id da disciplina selecionada;
    int cht;//horas teóricas;
    char cnm[60];//nome;
    float nt;//nota da disciplina
    int período;//período da disciplina
}curr;//struct do currículo pego pelo usuário;
typedef struct{
    int idn;
    char note[1000];
}note;//struct de anotações do sistema;(NRY)
//ZONA EXPERIMENTAL
typedef struct{
    int uperíodo;
    char nome[60];
    float cra;
    grade *grdp;//grade do usuário;
    curr *crrp;//matriculas do usuário;
    note *note;//notas do usuário;
    approve *approve;//aprovacoes
}user;
//ZONA EXPERIMENTAL

//Grade zone
void CurrStatistics_grade(user *usuario,int *gacpo,int *cacpo, int *aacpo);//visualizar estatísticas gerais da grade.(NRY)
void CurGrade_grade(user *usuario,int *gacpo);//visualização das disciplinas ofertadas;(NRY)
void Push_grade(user *usuario,int *gacpo,int *aacpo,int *cacpo,int *cexpo);//puxar disciplina da grade;(NRY)
void VisualizeCurr_grade(user *usuario,int *cacpo,int aacpo);//visualização do seu currículo, da sua grade pessoal;(NRY)
void Control_grade(user *usuario,int *cacpo,int *gacpo,int *aacpo,int *cexpo,int *gexpo,int *aexpo,int *jatemgrade);//Controle das disciplinas escolhidas, adicionar horas, remover horas;(NRY)
void Discipline_grade(user *usuario,int *gacpo,int *gexpo,int *jatemgrade);//adicionar, remover e editar disciplinas da grade;(NRY)
void Crono_grade(user *usuario,int *cacpo,int *aacpo,int *aexpo);//passar o semestre letivo, limpa o curriculo, aprova ou reprova automaticamente e adiciona semestre de curso para o usuario, e adiciona horas relativas;(NRY)
void Points_grade(user *usuario,int *cacpo);//adicionar notas;(NRY)
void Passdis_grade(user *usuario,int *gacpo,int *cacpo,int *aacpo,int *aexpo);//passar ou despassar disciplina (à força);(NRY)
void Rmvcurr_grade(user *usuario,int *cacpo);//remover disciplina do currículo;(NRY)
void mainGrade(user *usuario,int *cacpo,int *gacpo,int *aacpo,int *cexpo,int *gexpo,int *aexpo,int *jatemgrade);//menu da grade;(NRY)
//Grade zone

//Mains zone
void Guide_main();//menu de guia de usuário;(NRY)
void Notes_main();//guia das notas;(NRY)
void Grade_main();//guia da grade da main;(NRY)
void user_main(user *usuario,int aacpo);//menu do usuario;
//Mains zone

//Data zone
void Save_data(FILE **Slot,FILE **Poslot,int *gacpo,int *cacpo, int *aacpo,int *nacpo,user *usuario,int *jatemgrade);//função de salvamento local;(NRY)
void Dataentry_data(FILE **Slot,FILE **Poslot,int *gacpo,int *cacpo, int *aacpo,int *nacpo,user *usuario,int *jatemgrade);//função de verificação da entrada de dados;(READY)
//usar slots de salvamento de usuário
//Data zone

//Notes zone
void Add_notes(user *usuario,int *nacpo,int *nexpo);//adicionar notas;(NRY)
void Rmv_notes(user *usuario,int *nacpo,int *nexpo);//remover notas;(NRY)
void notes(user *usuario,int *nacpo,int *nexpo);//menu das notas;(NRY)
void Visualize_notes(user *usuario,int *nacpo);//visualizar as notas;(NRY)
//Notes zone

//func zone
void verify(int *n);
void voltar();
int barrier(grade grrdp,approve *apro,curr *curri,int cacpo,int aacpo);
void getcoisa();
//func zone
#endif