//Convert a lowercase string to uppercase without using built-in functions

#include <stdio.h>
int main ()
{
    printf("enter string= ");
    char a[100];
    int i=0;
    
    fgets (a, sizeof(a), stdin);
    
    while (a[i]!='\n'&& a[i]!='\0')
    {
        if (a[i]>='a'&& a[i]<='z')
        {
            a[i]= a[i]-32;
        }
        printf("%c",a[i]);
        i++;
    }
    
    return 0;
}