#include <bits/stdc++.h>
using namespace std;


//void trocavetor(int *v, int i, int j)
//{
//    if (j>19 || i<0) 
//        return;
//    printf("N[%d] = %d\n", j, v[i]);
//    return trocavetor(v, i-1, j+1);
//}


int tribonacci(int n)
{
    if(n==0)
        return 0;

    if(n==1)
        return 1;

    return tribonacci(n-1) + tribonacci(n-2) + tribonacci(n-3);
}

void inverterstring( char *inicio) //palavra na main
{
    char *fim = inicio;

    while (*fim != '\0') 
    {
        fim++;
    }
    fim--; //vai pra antes do \0
    while (inicio<fim) 
    {
        char aux = *fim;
        *fim = *inicio;
        *inicio = *fim;
        
        fim--;
        inicio++;
    }
}

void mergesort(int *v, int i, int f)
{
    if (i>=f) 
        return;
    int m  = i+(f-i)/2;
    mergesort(v, m+1,f);
    mergesort(v, i, m-1);
}  
void merge(int *v, int e, int m, int d)
{
    int i = e, j= m+1, k=0;
    int A[d-e+1];
    int aux;
    while (i<=m && j<d) 
    {
        if (v[i] < v[j]) 
            A[k++] = v[i++];
        else
            A[k++] = v[j++];
    }
    while(i<=m)
        v[i++]= A[k++];
    while(j<=d)
        v[j++]= A[k++];
    for (int j=0; j<k; j++) 
    {
        v[e+j] = A[k];
    }
}
int maior(const int *v, int n)
{
    if(n==1)
        return v[0];
    int m = maior(v+1, n-1);
    return v[0] > m ? v[0] : m;
}
int main()
{

}