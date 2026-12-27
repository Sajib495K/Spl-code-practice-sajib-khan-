#include<stdio.h>
#include<string.h>
int main(){
char s[100];
gets(s);
int l=strlen(s);

int lc=0,uc=0,dc=0,sc=0;
    for(int i=0;s[i]!=0;i++)
    {
        if(s[i]>='a'&&s[i]<='z')
        {
            lc=1;
        }
        else if(s[i]>='A'&&s[i]<='Z')
        {
            uc=1;
        }
        else if(s[i]>='0'&&s[i]<='9')
        {
            dc=1;
        }
        else if(s[i]=='!'||s[i]=='@'||s[i]=='#'||s[i]=='$'||s[i]=='%'||s[i]=='^'||s[i]=='&'||s[i]=='*')
        {
            sc=1;
        }


    }


if(l>=8&&lc&&uc&&dc&&sc)
{
    printf("Strong password!\n");
}

else
{
    printf("Weak password!");
}











return 0;
}
