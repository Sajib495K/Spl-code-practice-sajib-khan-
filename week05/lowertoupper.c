#include<stdio.h>
int main(){

char s[100];
//gets(s);
fgets(s,sizeof(s),stdin);
for(int i=0;s[i]!=0;i++)
{
if(s[i]>='a'&&s[i]<='z' )
printf("%c",s[i]=s[i]-32);
else
printf("%c",s[i]);

}

return 0;
}