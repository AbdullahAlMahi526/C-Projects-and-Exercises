#include <stdio.h>
#include <string.h>

int main() {
    char l[20];

    printf("Enter a string: ");
    fgets(l, sizeof(l), stdin);
    l[strcspn(l, "\n")] = '\0';  // Remove the newline character if present

    int b = strlen(l);

    for (int i = 0; i < b; i++) {
        for (int j = 0; j < i; j++) {
            if (l[i] == ' ') {
                l[i]=l[i+1];
                continue;
            }
            // Use strcmp for lexicographical comparison
            if (l[i]>l[j]) {
                char temp;
                temp = l[i];
                l[i] = l[j];
                l[j] = temp;
            }
        }
    }

    // Implement strrev manually or use other alternatives
    // ...
    strrev(l);
    printf("Sorted :%s\n", l);

    return 0;
}
