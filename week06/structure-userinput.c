#include<stdio.h>
struct structure
{
    int age;
    float salary;


};
int main(){
struct structure person1,person2;
printf("ENter age of person 1:");
scanf("%d",&person1.age);
printf("ENter salary  of person 1:");
scanf("%f",&person1.salary);


printf("ENter age of person 2:");
scanf("%d",&person2.age);
printf("ENter salary  of person 2:");
scanf("%f",&person2.salary);




printf("Person 1:\nAge:%d\nSalary:%.2f\n\n",person1.age,person1.salary);

printf("Person 2:\nAge:%d\nSalary:%.2f\n\n",person2.age,person2.salary);

























return 0;
}