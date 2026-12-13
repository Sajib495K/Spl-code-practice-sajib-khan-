##include<stdio.h>
void rid( int a[3][3])
{



for(int i=0;i<3;i++)
{
   for(int j=0;j<3;j++)
   {  if(a[i][j]==-1)
         continue;
     for(int k=0;k<3;k++)
       {
          for(int l=0;l<3;l++)
          {
            if(i==k&&j==l)
            {continue;}
            if(a[i][j]==a[k][l])
                {

                a[k][l]=-1;

                }


          }



       }

   }

}







for(int i=0;i<3;i++)
{
   for(int j=0;j<3;j++)
   {
   printf("%d ",a[i][j]);



   }
printf("\n");
}





}


























int main(){

int a[3][3];

for(int i=0;i<3;i++)
{
   for(int j=0;j<3;j++)
   {
   printf("Enter a[%d][%d]:",i,j);
   scanf("%d",&a[i][j]);

   }

}
rid(a);







return 0;
}
