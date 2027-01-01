#include<stdio.h>
void swap(int *p ,int *q)

{
printf("INside functio:a=%d b=%d\n",*p,*q);
int tem;
tem=*p;
*p=*q;
*q=tem;

printf("INside functio after operation:a=%d b=%d\n",*p,*q);



}
int main(){

int a,b;
printf("Enter a,b:\n");
scanf("%d %d",&a,&b);
//int *p=&a;
//int *q=&b;
swap(&a,&b);

printf("Main function after operation: a=%d b=%d\n",a,b);






















return 0;
}
