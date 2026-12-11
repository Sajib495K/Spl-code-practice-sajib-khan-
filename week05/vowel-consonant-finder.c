#include<stdio.h>
int main(){
char s[100];
gets(s);
printf("\n\n");
int cc=0,vc=0;
for(int i=0;s[i]!=0;i++)
{
  if((s[i]>='A'&&s[i]<='Z')||s[i]>='a'&&s[i]<='z' )
   {
       if(s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U'||s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')
       vc++;

       else
       cc++;

   }

}

printf("Vowel ache %d ta\n",vc);

printf("Consonant  ache %d ta\n",cc);















return 0;
}
