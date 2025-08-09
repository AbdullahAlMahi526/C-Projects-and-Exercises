#include <stdio.h>
int main()
{
   int row,col,sum=0;
   scanf("%d%d",&row,&col);
   int c[row][col];
   for(int i=0;i<row;i++)
   {
       for(int j=0;j<col;j++)
       {
           scanf("%d",&c[i][j]);
           if(i=j){
            sum=sum+c[i][j];
           }
       }

   }
printf("%d",c[1][2]);
}
