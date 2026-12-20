#include<stdio.h>
#include<string.h>
struct n
{    char name[15];
    int age;
    float salary;
};


void display(struct n person1)
{
    printf("Name:%s\nAge:%d\nsalary:%f\n",person1.name,person1.age,person1.salary);



}



int main(){

struct n person1;
strcpy(person1.name,"Sajib khan");
person1.age=21;
person1.salary=100.4;


display(person1);
























return 0;
}
