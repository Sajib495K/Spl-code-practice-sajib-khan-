#include<stdio.h>
#include<string.h>
int main(){

char s[100];
char s1[100];
char r[100];

gets(s);
gets(s1);
int d=strlen(s);
int c=0;

for(int i=0;s[i]!=0;i++)
{
   r[i]=s[d-1-i];
}
r[d]=0;
printf("%s\n",r);
for(int i=0;r[i]!=0;i++)
{
  if(r[i]==s1[i]);
    else
        c++;
}

if(c==0)
    printf("Twins!\n");
else
    printf("not twins!");












return 0;
}
