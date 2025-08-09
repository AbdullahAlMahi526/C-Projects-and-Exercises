#include <stdio.h>
int main()
{
    float a,b,c,d,e,g;
    printf("Bangla:");
    scanf("%f",&a);
    printf("English:");
    scanf("%f",&b);
    printf("Math:");
    scanf("%f",&c);
    printf("Physics:");
    scanf("%f",&d);
    printf("Biology:");
    scanf("%f",&e);
    g=a+b+c+d+e;
    printf("\n Total mark: %f",g);
    printf("\n Average marks: %f",g/5);
    printf("\n Percentage =%f",g*100/500);
    if (a>=33 && b>=33 && c>=33 && d>=33 && e>=33 ){
        printf("\n Passed");
    }
    else{
            printf("\n Failed");
    }
}
