#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int cmp ( const void *x, const void *y) //decrescente
{
    int a = *(int *)x;
    int b = *(int *)y;
    return (a>b) - (a<b); 
}
int cmp_decresc ( const void *x, const void *y) //crescente
{
    int a = *(int *)x;   //o segundo ponteiro avisa que a variavel a seguir é um int, e o primeiro mostra o numero que é
    int b = *(int *)y;
    return (b>a) - (b<a); //se 7>3, 7-3>0 ent troca posicao , se for negativo ignora
}


typedef struct
{
    char nome[20];
    int penis;
    float glande;
} aluno;

int cmp_penis_cresc (const void *x, const void *y)
{
    int a = ((aluno*)x)->penis;
    int b = ((aluno*)y)->penis;

    return (a>b) - (a<b);
}
int cmp_glande_cresc(const void *x, const void*y)
{
    float a = ((aluno*)x)->glande;   //copia
    float b = ((aluno*)y)->glande;  

    //const aluno *a = (aluno*)x; //aponta para a struct inteira
    //const aluno *b = (aluno*)y;
    //return (a->glande > b->glande) - (a->glande < b->glande); 

    return (a>b) - (a<b);
}

int cmp_char_cresc(const void *x, const void*y)
{
    //aluno a = *(aluno*)x;
    const aluno *a = (const aluno*)x;
    const aluno *b = (const aluno*)y;
    //const aluno *b = *(aluno**)y; vetor de structs 

    return strcmp(a->nome, b->nome); 
   //return a->nome - b->nome //se for char de 1 caractere, ele vira int na conta 
    //qsort(vetor, n, sizeof(aluno*), cmp char cresc)
}
int cmp_nome_penis(const void *x, const void*y)
{
    const aluno *a = (const aluno*)x;
    const aluno *b = (const aluno*)y;

    int c = strcmp(a->nome, b->nome); //ordena primeiro por nome 
    if(c!=0) //retorna negativo se a primeira string vem antes da segunda
    {
        return c;  //se sao diferentes, ja decidiu
    }
    return (a->penis > b->penis) - (a->penis < b->penis); //segundo criterio

}

int main()
{
    int n = 5;
    int v[n];
    aluno oii[n];
    //for (int i = 0; i<n; i++) 
    //{
    //    scanf("%d", v+i);
    //}
    for (int i = 0; i<n; i++) 
    {
        scanf("%d", &oii[i].penis); //&oii[i].penis, &oii[i].glande);
    }

    qsort(oii, n, sizeof(aluno), cmp_penis_cresc);
    for (int i = 0; i<n; i++) 
    {
        printf("%d\n", oii[i].penis);
    }    
   
    



}