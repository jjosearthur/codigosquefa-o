#include <bits/stdc++.h>
#include <cstddef>

int contasub(char *s, char *p)
{
    int c= 0;
    for (int i =0; s[i]; i++) 
    {
        int j=0;
        while(s[i+j] && p[j] && s[i+j] == p[j])
            j++;
        if (p[j] == '\0') 
            c++;
    }
    return c;
}


void maiusculo(char *s)
{
    for (int i=0; s[i]; i++) 
    {
        if (s[i] >= 'a' && s[i] <= 'z') 
            s[i] -= 32;
    }
}
int palin(const char *c, int i, int j)
{
    if(i>=j)    return 1;
    if (c[i] !=c[j]) return 0;
    return palin(c, i+1, j-1);
}

int kpalin(const char *c, int i, int j)
{
    if (i>=j) 
    {
        return 1;
    }
    if (c[i] != c[j]) 
    {
        return 0;
    }
    return palin(c, i+1, j-1);
}

char* concatenassi(char*s, char*p)
{
    int i=0, j=0;
    while (s[i] != '\0') 
    {
        i++;
    }
    while (p[i]) 
    {
        s[i++] = p[j++];
    }
    s[i] = '\0';
    return s;
}
char* concatena(char*s, char*p)
{
    int i=0, j=0;

    while (s[i] !='\0') 
        i++;
    while (p[j] != '\0') 
    {
        s[i++] = p[j++];
    }
    s[i] = '\0';
    return s;
}

int anagrama(char*s, char*p)
{
    int i=0, j=0;
    int v[256] = {0};
    while (s[i]) 
    {
        v[(unsigned char) s[i]]++;
    }
    while (p[i]) 
    {
        v[(unsigned char)p[j]]--;
        j++;
    }
    if (i != j) //tamanhos diferentes
        return 0;
    for (int k=0; k<256; k++) 
    {
        if (v[k] != 0) 
        {
            return 0;
        }
    }
    return 1;
}
typedef struct{
    int ds;
} pinto;
int cmp(const void *x, const void *y)
{
    const pinto *a = (const pinto*)x; 
}
int cmp2(const void *x, const void*y);
{
    int a = *(int*)x;
    int b = *(int*)y;

    return (a>b) - (a<b);
}



int main()
{
    FILE *arq = fopen("texto", "w");
    if (arq == NULL) 
        return 1;
    char nome[1000];
    char telefone[1000];
    int n =100;
    int v[n];

    while (1) 
    {
        scanf("%s", nome);
        if (strcmp(nome, "FIM")) 
            break;
        
        scanf(" %s", telefone);

        fprintf(arq, "%s - %s\n", nome, telefone);
    }
    fclose(arq);
    qsort(v, n, sizeof(int), cmp2);

    arq = fopen("penix.cd", "wb");
    if(arq == NULL)
    {
        return 1;
    }
    fwrite(v, sizeof(pinto), n, arq);

    fclose(arq);

    arq = fopen("penix.cd", "rb");
    
    pinto *vasco = (pinto*) malloc(sizeof(pinto) * n);

    fread(v, sizeof(pinto), n, arq);

    FILE *entrada = fopen("a.bin", "rb");
    FILE *saida = fopen("pares.bin", "wb");

    if (entrada == NULL || saida == NULL) {
        printf("Erro nos arquivos!\n");
        if (entrada) fclose(entrada);
        if (saida) fclose(saida);
        return 1;
    }

    int ns;

    while (fread(&n, sizeof(int), 1, entrada) == 1) 
    {
        if (n%2 ==0) 
            fwrite(&n, sizeof(int), 1, saida);
    }
    fclose(entrada);
    fclose(saida);

    FILE *entr = fopen("texto", "w");
    FILE *sai = fopen("binario", "w");

    int xis;
    
    while (1) 
    {
        scanf("%d", &xis);
        fprintf(arq, "%d", xis);
        fwrite(&xis, sizeof(int), 1, arq);
    }
}