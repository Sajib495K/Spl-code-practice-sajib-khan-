#include<stdio.h>
#include<string.h>
int main(){


 char s[100];
 fgets(s,sizeof(s),stdin);

int sum=0;

for(int i=0;s[i]!=0;i++)
{
   if(s[i]>='0'&&s[i]<='9')
   {
     sum=sum+s[i]-'0';

   }

}

printf("sum=%d",sum);

















return 0;
}