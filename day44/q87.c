// Program to count spaces, digits and special characters in a string

#include <stdio.h>

int main()
{
    char str[100];
    int i=0, space=0, digit=0, spe=0;

    fgets(str, sizeof(str), stdin);

    while(str[i]!='\n' && str[i]!='\0')
    {
        if(str[i]==' ')
            space++;

        else if(str[i]>='0' && str[i]<='9')
            digit++;

        else if(!((str[i]>='a' && str[i]<='z') ||
                 (str[i]>='A' && str[i]<='Z')))
            spe++;

        i++;
    }

    printf("Spaces=%d, Digits=%d, Special=%d", space, digit, spe);

    return 0;
}