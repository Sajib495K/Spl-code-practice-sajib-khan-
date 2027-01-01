#include<stdio.h>
int main(){

int a=5,b=10,sum;
int *p,*q;
p=&a;
q=&b;
sum=*p+*q;
printf("Sum by pointer:%d\n",sum);












return 0;
}
