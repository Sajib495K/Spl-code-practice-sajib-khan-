#include<stdio.h>
int main(){

int x,y,temp;
printf("ENTer x,y:");
scanf("%d %d",&x,&y);
printf("Before swap:  x=%d  y=%d\n",x,y);
int *ptr1,*ptr2;
ptr1=&x;
ptr2=&y;

temp=*ptr1;
*ptr1=*ptr2;
*ptr2=temp;


printf("Before swap:  x=%d  y=%d\n",x,y);






















return 0;
}
