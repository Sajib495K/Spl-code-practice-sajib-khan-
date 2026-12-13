
#include<stdio.h>

int vc=0, cc=0;

void vcf(char ch)
{
    if((ch>='A' && ch<='Z') ||
       (ch>='a' && ch<='z'))
    {
        if(ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'||
           ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
        {
            vc++;
        }
        else
        {
            cc++;
        }
    }
}

int main()
{
    char s[100];

    fgets(s, sizeof(s), stdin);

    for(int i=0; s[i]!='\0'; i++)
    {
        vcf(s[i]);
    }

    printf("Vowel ache %d ta\n",vc);
    printf("Consonant ache %d ta\n",cc);

    return 0;
}
