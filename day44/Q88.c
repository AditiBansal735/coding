//Replace spaces with hyphens in a string

#include <stdio.h>
int main ()
{
    printf("enter string= ");
    char a[100];
    int i=0;
    
    fgets (a, sizeof(a), stdin);
    
    while (a[i]!='\n'&& a[i]!='\0')
    {
        if (a[i]==' ')
        {
            a[i]='-';
        }
        
        printf("%c",a[i]);
        i++;
    }
    
    return 0;
}
