#include<stdio.h>
int c=0;

void dcf(char s[])
{
for(int i=0;s[i]!=0;i++)
  {
  if(s[i]>='0'&&s[i]<='9')
     c++;

  }




}





int main(){

char s[100];
gets(s);

dcf(s);





printf(" Disit ache %d ta\n",c);


















return 0;
}
