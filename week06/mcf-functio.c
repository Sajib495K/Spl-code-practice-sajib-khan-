#include<stdio.h>
#include<math.h>

int mcc=0;
char mc;

void mcf(char ch,int c)
{

  if(c>mcc)
  { mcc=c;
  mc=ch;

  }


}






int main(){


char s[100];
gets(s);

for(int i=0;s[i]!=0;i++)
{ int c=0;
  for(int j=0;s[j]!=0;j++)
   {
     if(s[i]==s[j])
  {  c++;    }


   }

mcf(s[i],c);

}


printf("maxiumum charecter:%c ache %d bar",mc,mcc);



















return 0;
}

