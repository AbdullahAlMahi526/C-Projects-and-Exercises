#include <stdio.h>
#include <stdlib.h>
struct Product {
    int productID;
    char name[50];
    float price;
    int quantity;
};
void displayProduct(struct Product *product) {
    printf("Product ID: %d\n", product->productID);
    printf("Name: %s\n", product->name);
    printf("Price: %.2f TK\n", product->price);
    printf("Quantity: %d\n", product->quantity);

}
float calculateTotalBill(struct Product *products, int numProducts) {
    float totalBill = 0.0;

    for (int i = 0; i < numProducts; i++) {
        totalBill += products[i].price * products[i].quantity;
    }

    return totalBill;
}

int main() {
    int numProducts;
    printf("Enter the number of products: ");
    scanf("%d", &numProducts);
    struct Product *products = (struct Product *)malloc(numProducts * sizeof(struct Product));

    if (products == NULL) {
        printf("Memory allocation failed. Exiting...");
        return 1;
    }

    for (int i = 0; i < numProducts; i++) {
        printf("\nEnter details for product %d:\n", i + 1);
        printf("Product ID: ");
        scanf("%d", &products[i].productID);

        printf("Name: ");
        scanf(" %[^\n]", products[i].name);

        printf("Price(TK): ");
        scanf("%f", &products[i].price);

        printf("Quantity: ");
        scanf("%d", &products[i].quantity);
    }

    printf("\nDetails of products entered:\n");
    for (int i = 0; i < numProducts; i++) {
        printf("\nDetails for product %d:\n", i + 1);
        displayProduct(&products[i]);
    }
    float totalBill = calculateTotalBill(products, numProducts);
    printf("\nTotal Bill: %.2f TK\n", totalBill);
    free(products);

    return 0;
}

