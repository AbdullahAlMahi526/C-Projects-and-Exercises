#include <stdio.h>
#include <string.h>

#define MAX_CHAR 256

int main() {
  char str[50] ;
  int count[MAX_CHAR] = {0};
  int max = 0,c=0;
  char maxChar;
gets(str);
puts(str);

  for (int i = 0; i < strlen(str); i++) {
    count[str[i]]++;
  }

  for (int i = 0; i < MAX_CHAR; i++) {
    if (count[i] > max) {
      max = count[i];
      maxChar = i;
    }
  }

  printf("The maximum occurring character is '%c' and occurs %d times.\n", maxChar, max);

  return 0;
}
