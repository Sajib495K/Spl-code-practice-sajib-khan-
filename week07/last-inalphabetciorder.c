#include<stdio.h>
int main(){

char s[10][100];
char ll[100];
char longest[100];
for(int i=0;i<3;i++)
 {
 gets(s[i]);
 }
strcpy(ll,s[0]);
for(int i=0;i<3;i++)
 {
 if(strcmp(s[i],ll)>0)
     {
       strcpy(ll,s[i]);

     }



 }

printf("last in alphabatic order:%s\n",ll);


strcpy(longest,s[0]);
for(int i=1;i<3;i++)
{
    if(strlen(s[i])>strlen(longest))
    {
        strcpy(longest,s[i]);
    }

}

printf("LOngest string:%s\n",longest);




return 0;
}
