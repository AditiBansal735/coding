//Count characters in a string without using built-in length functions

#include <stdio.h>
int main()
{
    char a[100];
    int count=0, i=0;
    
    printf("Enter a string: ");
    fgets(a, sizeof(a), stdin);
    
    while (a[i]!='\n' && a[i]!='\0')
    {
        count++;
        i++;
    }
    
    printf("%d",count);
    return 0;
    
}