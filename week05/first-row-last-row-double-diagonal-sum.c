#include<stdio.h>
int main(){

int n;
printf("enter n:\n");
scanf("%d",&n);
int a[n][n];
for(int i=0;i<n;i++)
{
     for(int j=0;j<n;j++)
     {
         scanf("%d",&a[i][j]);
     }

}

int sum=0;

for(int i=0;i<n;i++)
{
     for(int j=0;j<n;j++)
     {
        if(i==0||i==n-1||i==j||i+j==n-1)
        {
            sum=sum+a[i][j];

        }



     }

}

printf("sum=%d",sum);












return 0;
}
