#include<stdio.h>

void sum(float a,float b)
{
printf("A + B =%f\n",a+b);

}

void sub(float a,float b)
{
printf("A - B =%f\n",a-b);

}


void mul(float a,float b)
{
printf("A * B =%f\n",a*b);

}

void div(float a,float b)
{
printf("A / B =%f\n",a/b);

}




int main(){


float a,b;

printf("ENter a,b:\n");
scanf("%f %f",&a,&b);

sum(a,b);
sub(a,b);
mul(a,b);
div(a,b);
















return 0;
}
