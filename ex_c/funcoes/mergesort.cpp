#include <bits/stdc++.h>

void merge(int *v, int inicio, int meio, int fim);

void mergesort(int *v, int i, int f)
{
    if (i<=f) 
    {
        int meio = i+ (f-i)/2;
        mergesort(v, i, meio); //ordena a metade da esquerda
        mergesort(v,meio+1, f); //ordena a metade da direita
        merge(v,i,meio,f); //junta
    }
}
void merge(int *v, int inicio, int meio, int fim)
{
    int i = inicio, j = meio+1, k=0;
    int A[inicio-fim+1]; //total de elementos
    while (i<=meio && j<=fim) 
    {
        if (v[i] < v[j]) 
        {
            A[k] = v[i];
            k++;
            i++;
        }
        else 
        {
            A[k] = v[j];
            k++;
            i++;
        }
    }
    for(;i<=meio;i++,k++)
    {
        A[k] = v[i];
    }
    for(;j<=meio;j++,k++)
    {
        A[k] = v[j];
    }
    for (j=0;j<k;j++) 
    {
        v[inicio+j] = A[j]; //começa pela esquerda
    }
}