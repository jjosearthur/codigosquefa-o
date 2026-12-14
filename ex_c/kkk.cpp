#include <bits/stdc++.h>

void maiusculo(char *s)
{
    for (int i = 0; s[i]; i++) 
    {
        if(s[i] >= 'a' && s[i] <= 'z')
            s[i]-=32;
    }
}

void minusculo(char *s)
{
    for (int i=0; s[i]; i++) 
    {
        if ((s[i] >= 'A' && s[i] <= 'Z')) 
        {
            s[i] += 32;
        }
    }


}
void palindromo(char *s, char *destino)
{
    int tam = strlen(s);
    int i, j;
    for (i =0, j= tam - 1; s[i];i++, j--) 
    {
        destino[i] = s[j];
    }
}

int main()
{
    char nome[20], destin[20];
    scanf("%[^\n]", nome);
    strcpy(destin, nome);
    printf("normal: %s\n", nome);

    palindromo(nome, destin);
    printf("palin kk: %s\n", destin);

    maiusculo(nome);
    printf("maiusculo: %s\n", nome);


}