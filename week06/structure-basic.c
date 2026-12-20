#include<stdio.h>
struct structure
{
    int age;
    float salary;


};
int main(){
struct structure person1,person2;
 person1.age=27;
  person1.salary=1275.4;

 person2.age=25;
 person2.salary=1575.4;

printf("Person 1:\nAge:%d\nSalary:%.2f\n\n",person1.age,person1.salary);

printf("Person 2:\nAge:%d\nSalary:%.2f\n\n",person2.age,person2.salary);

























return 0;
}