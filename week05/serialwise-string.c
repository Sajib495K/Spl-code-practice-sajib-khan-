#include<stdio.h>
#include<string.h>
int main(){

char s[10][100],tem[100];
int n;
printf("koyta string er modde compare kormu?\n");
scanf("%d",&n);
for(int i=0;i<n;i++)
{
scanf("%99s",s[i]);
}

for(int i=0;i<n-1;i++)
{
    for(int j=i+1;j<n;j++)
if(strcmp(s[i],s[j])>0)
   {

strcpy(tem,s[i]);
strcpy(s[i],s[j]);
strcpy(s[j],tem);
   }
}

for(int i=0;i<n;i++)
{
printf("%s  ",s[i]);

}













return 0;
}
