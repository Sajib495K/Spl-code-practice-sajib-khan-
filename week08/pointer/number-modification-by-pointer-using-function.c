#include<stdio.h>
void modify(int *p){

*p=20;

}


int main(){


int n=10;
printf("before modification:%d\n",n);

modify(&n);
printf("After modification:%d\n",n);









return 0;
}
