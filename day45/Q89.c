//Count frequency of a given character in a string

#include <stdio.h>
int main()
{
    char a[100], b;
    int count=0, i=0;
    
    printf("enter string= ");
    fgets (a, sizeof(a), stdin);
    printf("enter character= ");
    scanf("%c",&b);
    
    while (a[i]!='\n' && a[i]!='\0')
    {
        if (a[i]==b)
        count++;
        
        i++;
    }
    
    printf("%d",count);
    
    return 0;
}