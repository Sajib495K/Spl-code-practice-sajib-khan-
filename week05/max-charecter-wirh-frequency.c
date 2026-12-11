#include<stdio.h>
#include<string.h>

int main(){

char s[100],mc;
gets(s);
int c,max=0;
for(int i=0;s[i]!=0;i++)
{  c=0;
  for(int j=0;s[j]!=0;j++)
    {
       if(s[i]==s[j])
       {
       c++;
       }

    }

            if(c>max)
            {
            max=c;
            mc=s[i];


            }


}

printf(" Max charecter %c .ache %d bar.",mc,max);
















return 0;
}
