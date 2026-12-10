#include<stdio.h>
int main(){
 char s[]="hello world";
 int freq[256]={0};

 int l=strlen(s);

 for(int i=0;i<l;i++)
{

freq[(unsigned char)s[i]]++;

}

for(int i=0;i<256;i++)
{

if(freq[i]>0&&freq[i]!=' ')
   {
   printf("%c=%d\n",i,freq[i]);
   }


}
















return 0;
}
