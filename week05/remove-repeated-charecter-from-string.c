#include<stdio.h>
#include<string.h>
int main(){
char s[100];
fgets(s,sizeof(s),stdin);
for(int i=0;s[i]!=0;i++)
{
    //my name is sajib khan
     for(int j=i+1;s[j]!=0;j++)
     {
         if(s[i]==s[j])
                  {
                    for(int k=j;s[k]!=0;k++)
                       {
                       s[k]=s[k+1];


                       }
                   j--;
                  }




     }






}





printf("After removing repeated charecter:%s",s);














return 0;
}
