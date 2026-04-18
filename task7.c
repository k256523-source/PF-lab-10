#include <stdio.h>

int main() {
    FILE *file;
    char product_name[50];
    int quantity;

    file = fopen("inventory.txt", "a");

    if (file == NULL) {
        printf("Error: Could not open the file for appending.\n");
        return 1;
    }

    printf("Enter product name: ");
    scanf("%49s", product_name);
    
    printf("Enter quantity: ");
    scanf("%d", &quantity);

    fprintf(file, "%s %d\n", product_name, quantity);
    
    fclose(file);

    file = fopen("inventory.txt", "r");

    if (file == NULL) {
        printf("Error: Could not open the file for reading.\n");
        return 1;
    }

    printf("\n--- Current Inventory ---\n");

    while (fscanf(file, "%s %d", product_name, &quantity) == 2) {
        printf("Product: %s | Quantity: %d\n", product_name, quantity);
    }

    fclose(file);

    return 0;
}