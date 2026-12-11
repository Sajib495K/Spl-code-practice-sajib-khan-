#include<stdio.h>
int main(){

int r,c;
printf("Enter row collum:\n");
scanf(" %d %d",&r,&c);

int a[r][c];
for(int i=0;i<r;i++)
 {
      for(int j=0;j<c;j++)
      {

       scanf("%d",&a[i][j]);

      }


 }

printf("\n\n");

int b[r][c];

printf("reversed 2d array:\n\n");
for(int i=0;i<r;i++)
 {
      for(int j=0;j<c;j++)
      {
       b[i][j]=a[i][c-1-j];
printf("%d ",b[i][j]);

      }
 printf("\n");

 }












return 0;
}



