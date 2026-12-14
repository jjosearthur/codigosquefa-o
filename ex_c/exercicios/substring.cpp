#include <bits/stdc++.h>
 

int contar_substring(const char* s, const char* p)
{
    int i, j, c=0;
    for (i=0; s[i]; i++) 
    {
        j = 0;

        for (; s[i+j] && p[j] && s[i+j] == p[j]; j++);
        
        if (p[j] == '\0') 
            c++;
    }
    return c;
}
int main()
{
    //char s[100] = "ANA BANANA";
    //char p[100] = "ANA";
    char s[100], p[100];
    scanf("%[^\n] %[^\n]", s, p);

    int total = contar_substring(s, p);
    printf("%d", total);
}