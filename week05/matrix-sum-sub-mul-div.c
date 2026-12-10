#include<stdio.h>
void sum(int m,int n,int a[m][n],int b[m][n])
 {
 int c[m][n];
 printf("Sum of A[%d][%d] and B[%d][%d]\n\n",m,n,m,n);
 for(int i=0;i<m;i++)
 {
    for(int j=0;j<n;j++)
     {

      c[i][j]=a[i][j]+b[i][j];
      printf("%d ",c[i][j]);




     }

 printf("\n");


 }



 }





 void sub(int m,int n,int a[m][n],int b[m][n])
 {
     printf("sub of A[%d][%d] and B[%d][%d]\n\n",m,n,m,n);
 int c[m][n];
 for(int i=0;i<m;i++)
 {
    for(int j=0;j<n;j++)
     {

      c[i][j]=a[i][j]-b[i][j];
      printf("%d ",c[i][j]);




     }

 printf("\n");


 }



 }



void mul(int m,int n,int a[m][n],int b[m][n])
 {
     printf("Multiply of A[%d][%d] and B[%d][%d]\n\n",m,n,m,n);
 int c[m][n];
 for(int i=0;i<m;i++)
 {
    for(int j=0;j<n;j++)
     {

      c[i][j]=a[i][j]*b[i][j];
      printf("%d ",c[i][j]);




     }

 printf("\n");


 }



 }





void div(int m,int n,int a[m][n],int b[m][n])
 {
     printf("DIvision of A[%d][%d] and B[%d][%d]\n\n",m,n,m,n);
 int c[m][n];
 for(int i=0;i<m;i++)
 {
    for(int j=0;j<n;j++)
     {

      c[i][j]=a[i][j]/b[i][j];
      printf("%d ",c[i][j]);




     }

 printf("\n");


 }



 }










int main(){
int m,n;
scanf("%d %d",&m,&n);

int a[m][n],b[m][n];

 for(int i=0;i<m;i++)
{
    for(int j=0;j<n;j++)
     {
      printf("ENter a[%d][%d]=",i,j);
      scanf("%d",&a[i][j]);
     }

}



  for(int i=0;i<m;i++)
{
    for(int j=0;j<n;j++)
     {
      printf("ENter b[%d][%d]=",i,j);
      scanf("%d",&b[i][j]);
     }

}



sum(m,n,a,b);


sub(m,n,a,b);

mul(m,n,a,b);
div(m,n,a,b);








return 0;
}




















