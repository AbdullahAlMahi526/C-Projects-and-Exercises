#include <stdio.h>
int main()
{
int num, n;
int i, lastDigit;
int freq[10]={0};
printf("Enter any number: ");
scanf("%d", &num);
n = num;
while(n != 0)
{
lastDigit = n % 10;
n = n/10;
freq[lastDigit]++;
}
printf("Frequency of each digit in %d is: \n", num);
for(i=0; i<10; i++)
{
printf("Frequency of %d = %d\n", i, freq[i]);
}
}
