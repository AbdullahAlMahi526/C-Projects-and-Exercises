#include <stdio.h>

int main()
{
    char str[50];
    printf("Enter a word: ");
    fgets(str, sizeof(str), stdin);

    for(int j=0; j<sizeof(str); j++){ // loop for the whole string
        for(int i=0; str[i] != '\0'; i++)
        {
            if(str[i] < str[i+1])
            {
                int temp;
                temp = str[i+1];
                str[i+1] = str[i];
                str[i] = temp;
            }
        }
    }
    puts(strrev(str));
}
