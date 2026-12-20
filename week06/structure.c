#include<stdio.h>
struct student
{
    int id;
    char name[16];
    float cgpa;
};

int main(){
struct student s1;
printf("Enter your id:");
scanf("%d",&s1.id);

printf("Enter your cgpa:");
scanf("%f",&s1.cgpa);

printf("Enter your name:");
scanf("%s",s1.name);
printf("\n\n");
printf(" your Name:%s \n Your id:%d \n Your cgpa:%.2f",s1.name,s1.id,s1.cgpa);






















return 0;
}

