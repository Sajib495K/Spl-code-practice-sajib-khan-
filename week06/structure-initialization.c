#include<stdio.h>
struct structure
{   char name[12];
    int age;
    float salary;


};
int main(){

//struct structure person1,person2;

struct structure person1={"Sajib",27,1000.3};

struct structure person2={"Sajid",28,2000.4};
struct structure person3={"Sabbir",29,3000.5};



printf("Person 1:\nName:%s\nAge:%d\nSalary:%.2f\n\n",person1.name,person1.age,person1.salary);

printf("Person 2:\nName:%s\nAge:%d\nSalary:%.2f\n\n",person2.name,person2.age,person2.salary);

printf("Person 3:\nName:%s\nAge:%d\nSalary:%.2f\n\n",person3.name,person3.age,person3.salary);























return 0;
}
