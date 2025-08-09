
#include <stdio.h>

int main() {
    char personType;

    printf("Enter 'S' for student or 'E' for employee: ");
    scanf(" %c", &personType);

    if (personType == 'S' || personType == 's') {
        int earnedCredits;
        printf("Enter the earned credit: ");
        scanf("%d", &earnedCredits);

        if (earnedCredits >= 0 && earnedCredits <= 30) {
            printf("Student is a Freshman.\n");
        } else if (earnedCredits <= 60) {
            printf("Student is a Sophomore.\n");
        } else if (earnedCredits <= 90) {
            printf("Student is a Junior.\n");
        } else if (earnedCredits > 90) {
            printf("Student is a Senior.\n");
        } else {
            printf("Invalid credit input.\n");
        }
    } else if (personType == 'E' || personType == 'e') {
        char facultyType;
        printf("Enter 'M' for Military Faculty or 'C' for Civil Faculty: ");
        scanf(" %c", &facultyType);

        if (facultyType == 'M' || facultyType == 'm') {
            printf("Employee is in the Military Faculty.\n");
        } else if (facultyType == 'C' || facultyType == 'c') {
            char facultyStatus;
            printf("Enter 'P' for Permanent Faculty or 'A' for Adjunct Faculty: ");
            scanf(" %c", &facultyStatus);

            if (facultyStatus == 'P' || facultyStatus == 'p') {
                printf("Employee is a Permanent Civil Faculty.\n");
            } else if (facultyStatus == 'A' || facultyStatus == 'a') {
                printf("Employee is an Adjunct Civil Faculty.\n");
            } else {
                printf("Invalid faculty status input.\n");
            }
        } else {
            printf("Invalid faculty type input.\n");
        }
    } else {
        printf("Invalid input for person type.\n");
    }

    return 0;
}
