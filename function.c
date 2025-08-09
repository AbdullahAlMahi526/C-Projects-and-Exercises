#include <stdio.h>
int sum(int a, int b)
{
int sum=0, i;
for (i=a;i<=b;i++)
{
sum=sum+i;
}
return sum;
}

int main()
{int a=sum(1,20);
printf("sum is : %d\n",a);
int b=sum(50,100);
printf("sum is : %d\n",b);
int c=sum(60,200);
printf("sum is : %d\n",c);
int d=sum(5,10);
printf("sum is : %d\n",d);
}
