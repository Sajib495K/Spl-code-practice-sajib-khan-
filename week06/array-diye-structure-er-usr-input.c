#include<stdio.h>
struct n{

int age;
float salary;


};

int main(){
int c;
printf("Koyjoner array?\n");
scanf("%d",&c);
struct n person[c];

for(int i=0;i<c;i++)
{
    printf("Enter information for person %d\n",i+1);
    printf("Enter age:");
    scanf("%d",&person[i].age);
    printf("Enter salary:");
    scanf("%f",&person[i].salary);
}


for(int i=0;i<c;i++)
{
    printf("Information for person %d\nAge:%d\nSalary:%f\n\n\n",i+1,person[i].age,person[i].salary);
}



























return 0;
}
