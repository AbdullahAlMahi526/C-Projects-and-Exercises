#include <stdio.h>
float average(int a, int b, int c ,int d , int e)
{
float average;
average=(float)(a+b+c+d+e)/5;
return average;
}

int main()
{int a,b,c,d,e;
scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
float l=average(a,b,c,d,e);
printf("the average is : %f",l);
}
