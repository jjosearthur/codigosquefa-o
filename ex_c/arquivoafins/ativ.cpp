#include <bits/stdc++.h>
#include <cstdio>

typedef struct {
    int codigoEstacao;     // Código identificador único (chave de busca)
    char nome[30];         // Nome da estação
    float tarifaBase;      // Tarifas básicas de embarque
} Estacao;

int buscabin(Estacao *v, int i, int f, int x)
{
    if (i>f) return -1;
    int m = i+(f-i)/2;
    if (v[m].codigoEstacao == x) 
        return m;
    if (v[m].codigoEstacao > x) 
        return buscabin(v, i, m-1, x);
    return buscabin(v, m+1, f, x);
}

int main(){

    FILE *arq = fopen("estacoes.dat", "wb");
    if (arq == NULL) return 1;
    int n;
    scanf("%d", &n);
    Estacao v[n];
    
    for (int i = 0; i<n; i++) 
    {
        scanf("%d %s %f", &v[i].codigoEstacao, v[i].nome, &v[i].tarifaBase);
        fwrite(&v[i], sizeof(Estacao), 1, arq);
    }
    fclose(arq);

    //ele salva os dados no arquivo q ta no hd

    arq = fopen("estacoes.dat", "rb");
    if (arq == NULL) return 1;
    fread(v, sizeof(Estacao), n, arq);
    fclose(arq);
    
    //o fread pega os dados que tao no arquivo e joga eles pro vetor na memoria, dai a busca binaria consgue fazer a busca
    //o fread sereve apenas para ler, nao altera e nem escreve nada nele
    printf("digite a estacao ");

    int x;
    scanf("%d", &x);
    int m = buscabin(v, 0, n-1, x);

    int bilhete;
    scanf("%d", &bilhete);
    if (m!=-1) 
    {
        if (bilhete == 2) 
        {
            printf("%f", v[m].tarifaBase * 1.35); 
        }
        else 
        {
            printf("%f", v[m].tarifaBase);
        }
        
    }
    else 
    {
        printf("estacao invalida");
    }
    fclose(arq);
    

}