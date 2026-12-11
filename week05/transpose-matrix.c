#include<stdio.h>
int main(){
int r,c;
printf("ENter row and collum:\n");
scanf("%d %d",&r,&c);


int a[r][c];
int b[c][r];
//user input a[r][c];
for(int i=0;i<r;i++)
{
              for(int j=0;j<c;j++)
            {
            scanf("%d",&a[i][j]);

            }

}
printf("\n\n");
//printf a[r][j]
printf("Running matrix:\n");
for(int i=0;i<r;i++)
{
              for(int j=0;j<c;j++)
            {
            printf("%d ",a[i][j]);

            }
printf("\n");
}

printf("\n\n\n");

//transpose conversion
for(int i=0;i<r;i++)
{
              for(int j=0;j<c;j++)
            {
            b[j][i]=a[i][j];

            }

}

printf("transpose matrix:\n");

for(int i=0;i<c;i++)
{
              for(int j=0;j<r;j++)
            {

            printf("%d ",b[i][j]);
            }
printf("\n");
}






return 0;
}
