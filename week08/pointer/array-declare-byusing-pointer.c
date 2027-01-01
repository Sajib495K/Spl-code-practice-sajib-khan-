#include<stdio.h>
int main(){


int a[5]={1,2,3,4,5};
int *ptr;

ptr=&a[0];

for(int i=0;i<5;i++)
{
printf("%d\n",*ptr);
ptr++;


}






















return 0;
}
