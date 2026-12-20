#include<stdio.h>
struct n
{
    char name[20];
    int age;
    float salary;
};
int main(){
struct n person1,person2,person3;

printf("Enter Name of person 1:");
scanf("%s",person1.name);
printf("Enter Age of person 1:");
scanf("%d",&person1.age);
printf("Enter Salary of person 1:");
scanf("%f",&person1.salary);

printf("Enter Name of person 2:");
scanf("%s",person2.name);
printf("Enter Age of person 2:");
scanf("%d",&person2.age);
printf("Enter Salary of person 2:");
scanf("%f",&person2.salary);



printf("Enter Name of person 3:");
scanf("%s",person3.name);
printf("Enter Age of person 3:");
scanf("%d",&person3.age);
printf("Enter Salary of person 3:");
scanf("%f",&person3.salary);


printf("Person 1:\nName:%s\nAge:%d\nSalary:%.2f\n\n",person1.name,person1.age,person1.salary);

printf("Person 2:\nName:%s\nAge:%d\nSalary:%.2f\n\n",person2.name,person2.age,person2.salary);

printf("Person 3:\nName:%s\nAge:%d\nSalary:%.2f\n\n",person3.name,person3.age,person3.salary);


if(person1.age==person2.age&&person1.salary==person2.salary)
{
    printf("%s and %s er age and salary same!\n",person1.name,person2.name);
}



if(person2.age==person3.age&&person2.salary==person3.salary)
{
    printf("%s and %s er age and salary same!\n",person2.name,person3.name);
}


if(person3.age==person1.age&&person3.salary==person1.salary)
{
    printf("%s and %s er age and salary same!\n",person3.name,person1.name);
}






return 0;
}
