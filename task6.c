#include <stdio.h>

int main() {
    FILE *file_pointer;
    char name[50];
    int grade;

    file_pointer = fopen("grades.txt", "w");

    if (file_pointer == NULL) {
        printf("Error: Could not open file for writing.\n");
        return 1;
    }

    for (int i = 0; i < 3; i++) {
        printf("Enter name for student %d: ", i + 1);
        scanf("%49s", name);
        
        printf("Enter grade for student %d: ", i + 1);
        scanf("%d", &grade);

        fprintf(file_pointer, "%s %d\n", name, grade);
        printf("\n");
    }

    fclose(file_pointer);

    file_pointer = fopen("grades.txt", "r");

    if (file_pointer == NULL) {
        printf("Error: Could not open file for reading.\n");
        return 1;
    }

    printf("--- Stored Records ---\n");

    while (fscanf(file_pointer, "%s %d", name, &grade) == 2) {
        printf("Student Name: %s | Grade: %d\n", name, grade);
    }

    fclose(file_pointer);

    return 0;
}