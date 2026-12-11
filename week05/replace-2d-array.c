/*
1 7 3
7 4 5
3 5 6

1 7 3
-1 4 5
-1 -1 6
*/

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


for(int i=0;i<r;i++)
  {
       for(int j=0;j<c;j++)
       {
              for(int k=0;k<=i;k++)
            {
                        for(int l=0;l<c;l++)
                    {
                         if(i==k&&j==l)
                         {break;}
                         if(a[i][j]==a[k][l])
                         {
                         a[i][j]=-1;
                         }



                   }



                   }


       }




  }







  for(int i=0;i<r;i++)
 {
      for(int j=0;j<c;j++)
      {

       printf("%d ",a[i][j]);

      }

printf("\n");
 }










return 0;
}
