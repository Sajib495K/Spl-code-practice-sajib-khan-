#include<stdio.h>
int main(){

char s[100];
gets(s);

for(int i=0;s[i]!=0;i++)
{
if(s[i]>='x'&&s[i]<='z')
{
s[i]=s[i]-23;

}
  else
  {
  s[i]=s[i]+3;

  }


}


printf("%s",s);












return 0;
}
