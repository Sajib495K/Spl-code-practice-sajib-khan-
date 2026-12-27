#include<stdio.h>
int main(){

char s[100];
gets(s);


for(int i=0;s[i]!=0;i++)
{
    for(int j=i+1;s[j]!=0;j++)
    {
      if(s[j]=='A'||s[j]=='E'||s[j]=='I'||s[j]=='O'||s[j]=='U'||s[j]=='a'||s[j]=='e'||s[j]=='i'||s[j]=='o'||s[j]=='u')
          {
            for(int k=j;s[k]!=0;k++)
              {
              s[k]=s[k+1];

              }
           j--;

          }

    }




}



printf("%s\n",s);











return 0;
}
