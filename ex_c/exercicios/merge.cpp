#include <bits/stdc++.h>

typedef struct {
    int numeroPeito;
    char nome[50];
    int tempoSegundos;
} Atleta;

void merge(Atleta *v, int e, int m, int d);

void mergesort(Atleta *v, int i, int f)
{
    if (i<f) 
    {
        int m = i+(f-i)/2;
        mergesort(v, i, m);
        mergesort(v,m+1, f);
        merge(v, i, m, f);
    }
}
void merge(Atleta *v, int e, int m, int d)
{
    int i = e, j=m+1, k=0;
    Atleta *aux =(Atleta*) malloc(sizeof(Atleta)* (d-e+1));

    while (i<=m && j<=d) 
    {
        if (v[i].tempoSegundos <= v[j].tempoSegundos) 
        {
            aux[k].tempoSegundos = v[i].tempoSegundos;
            i++;
        }
        else 
        {
            aux[k].tempoSegundos = v[j].tempoSegundos;
            j++;
        }
    }
    for (;i<=m; i++, k++) 
    {
        aux[k].tempoSegundos = v[i].tempoSegundos;
    }
    for (;j<=d; j++, k++) 
    {
        aux[k].tempoSegundos = v[j].tempoSegundos;
    }
    for (j=0; j<k; j++) 
    {
        v[e+j].tempoSegundos = aux[j].tempoSegundos;
    }
    free(aux);
}

int main()
{
    int n;
    scanf("%d", &n);
    Atleta *v =(Atleta*) malloc(sizeof(Atleta)*n);
    for (int i=0; i<n;i++) 
    {
        scanf("%d %s %d", &v[i].numeroPeito, v[i].nome, &v[i].tempoSegundos);
    }

    mergesort(v, 0, n-1);
    for (int i = 1; i<n;i++) 
    {
        printf("%d %d %s %d\n",i, v[i].numeroPeito, v[i].nome, v[i].tempoSegundos);
    }
    int tempototal = v[0].tempoSegundos;
    int horas = tempototal/3600;
    int minutos = tempototal/ 3600;
    int segundos = tempototal % 60;
    
    printf("VENCEDOR: %s", v[0].nome);
    free(v);


}