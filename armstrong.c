#include <stdio.h>
#include <math.h>

int main()
{
    int n;
    printf("Enter a number and digit count: ");
    scanf("%d", &n);
    int a=n;
    int arr[3]={0};
    //int size = sizeof(arr[total])/sizeof(arr[0]);
    int count = 0;
    int i=0;
    while(n!=0)
    {

        int lastDigit = n%10; // 765 -> 5
        n = n/10; // 76
        arr[i] = lastDigit;
        count++;
        i++;
    }
    int sum = 0;
    for(int i=0; i<count; i++)
    {
        int power = (int)pow(arr[i], count);
        //printf("%d",power);
        //printf("%d",arr[i]);

        sum += power;
    }
    //printf("%d %d", sum, a);
   //printf("%d\n%d",sum,a);
    if(sum == a)
    {
        printf("yes");
    }
    else
    {
        printf("no");
    }

    return 0;
}
