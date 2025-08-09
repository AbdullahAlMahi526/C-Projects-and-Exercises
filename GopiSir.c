#include <stdio.h>
#include <stdlib.h>

// Define the structure
struct Person {
    char name[50];
    int age;
    float height;
    char gender;
};

// Function to display person details
void displayPerson(struct Person *person) {
    printf("Name: %s\n", person->name);
    printf("Age: %d\n", person->age);
    printf("Height: %.2f\n", person->height);
    printf("Gender: %c\n", person->gender);
}

int main() {
    int numPersons;

    printf("Enter the number of persons: ");
    scanf("%d", &numPersons);

    // Allocate memory for the array of structures
    struct Person *persons = (struct Person *)malloc(numPersons * sizeof(struct Person));

    if (persons == NULL) {
        printf("Memory allocation failed. Exiting...");
        return 1;
    }

    // Input details for each person
    for (int i = 0; i < numPersons; i++) {
        printf("\nEnter details for person %d:\n", i + 1);
        printf("Name: ");
        getch();
        scanf("%s", persons[i].name);

        printf("Age: ");
        scanf("%d", &persons[i].age);

        printf("Height (in meters): ");
        scanf("%f", &persons[i].height);

        printf("Gender (M/F): ");
        scanf(" %c", &persons[i].gender);
    }

    // Display details using the function
    printf("\nDetails of persons entered:\n");
    for (int i = 0; i < numPersons; i++) {
        printf("\nDetails for person %d:\n", i + 1);
        displayPerson(&persons[i]);
    }

    // Free allocated memory
    free(persons);

    return 0;
}
