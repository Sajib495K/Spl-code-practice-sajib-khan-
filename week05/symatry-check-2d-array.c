#include<stdio.h>
int main(){
int r,c;
printf("Enter row,collum\n");
scanf("%d %d",&r,&c);
int a[r][c];
for(int i=0;i<r;i++)
 {
      for(int j=0;j<c;j++)
      {

       scanf("%d",&a[i][j]);

      }


 }


printf("squire matrix!\n");
int b[r][c];
for(int i=0;i<r;i++)
 {
      for(int j=0;j<c;j++)
      {
b[i][j]=a[i][j]*a[i][j];
      printf("%d  ",b[i][j]);

      }
printf("\n");

 }


printf("\n\n");
int count=0;

for(int i=0;i<r;i++)
 {
      for(int j=0;j<c;j++)
      {
if(a[i][j]==b[i][j]);
else
    count++;


      }


 }


if(count==0)
printf("Symatry matrix!");
else
    printf("not symatry matrix\n");









return 0;
}

