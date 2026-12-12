#include<stdio.h>
int main()
{
char s[100][100];
int n;
scanf("%d",&n);
for(int i=0;i<n;i++)
{
scanf("%99s",s[i]);
}

int m=0;
int mc;
for(int i=0;i<n;i++)
{
if(strlen(s[i])>m)
  {
  mc=i;
  }



}

printf("Maximum string=%s",s[mc]);





















return 0;
}