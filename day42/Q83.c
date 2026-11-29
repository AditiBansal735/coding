//Count vowels and consonants in a string

#include <stdio.h>
int main()
{
    char a[100];
    int i=0, vowel=0, consonant=0, count=0;
    
    printf("enter string= ");
    fgets(a, sizeof(a), stdin);
    
    while (a[i]!='\n' && a[i]!='\0')
    {
        if (a[i]=='a'|| a[i]=='e'||a[i]=='i'||a[i]=='o'||a[i]=='u'||a[i]=='A'||
        a[i]=='E'||a[i]=='I'||a[i]=='O'||a[i]=='U')
        vowel++;
        
        i++;
        count++;
        consonant= count-vowel;
    }
    
    printf("vowel= %d\n",vowel);
    printf("consonant= %d",consonant);
    return 0;
    
}