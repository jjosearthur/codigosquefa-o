#include <bits/stdc++.h>
#include <cstddef>
#include <cstdio>

typedef struct { int cod; char nome[20]; int estoque; float preco; } prod;


int recursaoarquivo(FILE *dados, int i, int f, int x)
{
    if(i>f)
        return -1;
    
    int m = i+(f-i)/2;
    fseek(dados, m*sizeof(prod), SEEK_SET);
    prod aux;
    fread(&aux, sizeof(prod), 1, dados);

    if (aux.cod == x) 
        return m;
    if (aux.cod < x) 
        return recursaoarquivo(dados, m+1, f, x);
    return recursaoarquivo(dados, i, m-1, x);
}

int main()
{
    FILE *arq = fopen("prod.bin", "r+b");  //abre um arquivo q ja existe e pode fazer uma alteração dentro dele sem apagar nada
    if(arq == NULL) return 1;
    
    prod *v;
    int x;
    scanf("%d", &x);
    int achou = recursaoarquivo(arq, 0, 6, x);
    if (!achou)
    { 
        printf("nao encontrado");
        return -1;
    }
    prod aux;
    float percentual;
    scanf("%f", &percentual);

    fseek(arq, sizeof(prod) * achou, SEEK_SET);
    fread(&aux, sizeof(prod), 1, arq);
    //agora o cursor esta na achou +1
    aux.preco = ((percentual+100)/100.0) * aux.preco;  //isso so mudou na ram, agora preciso gravar ele
    fseek(arq, achou * sizeof(prod), SEEK_SET); //volta o cursor pra achar
    fwrite(&aux, sizeof(prod), 1, arq); //grava o novo preco;
 
    rewind(arq);
    prod joselindo;
    fseek(arq, sizeof(prod), SEEK_SET);
    while(fread(&joselindo, sizeof(prod), 1, arq) ==1)
    {
        printf("%d %d", joselindo.cod, joselindo.estoque);
    }
    fclose(arq);

}
