#include <stdio.h>
#include <stdlib.h>

// Define the structure for a mango
struct Mango {
    int weight;         // in grams
    float sugarLevel;   // percentage
    char color;         // single character representation (e.g., 'Y' for yellow)
    double price;       // in dollars
};

// Function to read input for a single mango and return the structure
struct Mango readMangoData() {
    struct Mango mango;

    printf("Enter weight (grams): ");
    scanf("%d", &(mango.weight));

    printf("Enter sugar level (percentage): ");
    scanf("%f", &(mango.sugarLevel));

    printf("Enter color (single character): ");
    scanf(" %c", &(mango.color));

    printf("Enter price (dollars): ");
    scanf("%lf", &(mango.price));

    return mango;
}

// Function to print mango data
void printMango(const struct Mango *mango) {
    printf("Weight: %d grams\n", mango->weight);
    printf("Sugar Level: %.2f%%\n", mango->sugarLevel);
    printf("Color: %c\n", mango->color);
    printf("Price: $%.2lf\n", mango->price);
}

// Function to find the mango with maximum/minimum weight
struct Mango findMaxMinWeight(const struct Mango mangoArray[], int size, int findMax) {
    int index = 0;
    for (int i = 1; i < size; ++i) {
        if ((findMax && mangoArray[i].weight > mangoArray[index].weight) ||
            (!findMax && mangoArray[i].weight < mangoArray[index].weight)) {
            index = i;
        }
    }
    return mangoArray[index];
}

int main() {
    // Read data for five mangoes as an array
    struct Mango mangoArray[5];
    for (int i = 0; i < 5; ++i) {
        printf("\nEnter data for mango %d:\n", i + 1);
        mangoArray[i] = readMangoData();
    }

    // Find the mango with the maximum weight
    struct Mango maxWeightMango = findMaxMinWeight(mangoArray, 5, 1);

    // Dynamically create memory for a mango and assign the maxWeightMango
    struct Mango *dynamicMango = (struct Mango *)malloc(sizeof(struct Mango));
    if (dynamicMango == NULL) {
        fprintf(stderr, "Memory allocation failed.\n");
        return 1;
    }

    *dynamicMango = maxWeightMango;

    // Print the dynamically created mango data
    printf("\nDynamically created mango data:\n");
    printMango(dynamicMango);

    // Free dynamically allocated memory
    free(dynamicMango);

    return 0;
}
