//Print each character of a string on a new line

#include <stdio.h>
int main()
{
    char a[100];
    int i=0;
    
    printf("enter string= ");
    fgets(a, sizeof(a), stdin);
    
    while (a[i]!='\n' && a[i]!='\0')
    {
        printf("%c\n",a[i]);
        i++;
    }
    
    return 0;
    
}