#include<stdio.h>
int main(){
 int b=9,c=0,n;
 printf("koybar guess korte parmu?\n");
 scanf("%d",&n);

 int a[n];

 for(int i=0;i<n;i++)
 {

printf("%d guess is:\n",i+1);
scanf("%d",&a[i]);

 if(a[i]==b)
   {
   printf("You win!\n");
   c++;
   break;
   }
 else
 { printf("You have %d chace\n",n-1-i);

 }




 }


 if(c==0)
 {printf("You lose!\n");}














return 0;
}

