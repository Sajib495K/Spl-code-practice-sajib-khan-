#include<stdio.h>
int main(){
char s[100];
gets(s);
int fc=0;
printf("\n");
for(int i=0;s[i]!=0;i++)
{
   if(s[i]=='a'||s[i]=='A')
   fc++;


}

printf("A or a ache %d ta",fc);

















return 0;
}
