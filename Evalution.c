#include <stdio.h>
int main()

{
    int i;

        char l,m,n,p,q;
        printf("Enter foood type: ");
        getchar();
        scanf(" %c",&l);
        if(l=='B' || l=='b')
        {
            printf("\n Which type of Burger: ");
            getchar();
            scanf(" %c",&m);
            if(m=='R' || m=='r')
            {
                printf("\n Your bill is:%d",120-20);
            }
        }
    }


