#include<stdio.h>
int main(){

int nirnayok;

int a[3][3];
//user input a[r][c];
for(int i=0;i<3;i++)
{
              for(int j=0;j<3;j++)
            {
            scanf("%d",&a[i][j]);

            }
}

 /*
 1 2 3
 4 5 6
 7 8 9
 */

nirnayok=     ( a[0][0]*(  a[1][1]*a[2][2]-a[2][1]*a[1][2] ) )  -
                              (a[0][1]*(  a[1][0]*a[2][2]-a[2][0]*a[1][2] ) )  +
                               (a[0][2]*(  a[1][0]*a[2][1]-a[2][0]*a[1][1]));

printf("\n\n");
printf("Nirnayok:%d",nirnayok);














return 0;
}
