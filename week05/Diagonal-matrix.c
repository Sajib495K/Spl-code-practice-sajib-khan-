#include<stdio.h>
int main(){
int n;
printf("ENter n:\n");
scanf("%d",&n);
int a[n][n];

for(int i=0;i<n;i++)
{
     for(int j=0;j<n;j++)
    {
    scanf("%d",&a[i][j]);

    }
}
printf("\n\n");

for(int i=0;i<n;i++)
printf("%d ",a[i][i]);
printf("\n\n");
for(int j=0;j<n;j++)
printf("%d ",a[j][n-1-j]);












return 0;
}
