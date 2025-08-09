#include<stdio.h>
int a(int *b, int *c,int *d,int *sum ,float *avg)
{
    *sum=*b+*c+*d;
    *avg=*sum/3;
    printf("sum: %d , Avg: %f",*sum,*avg);
}
int main()
{
    int x , y , j,sum ,avg ;
    scanf("%d%d%d",&x,&y,&j);
    a(&x,&y,&j,&sum,&avg);

}
