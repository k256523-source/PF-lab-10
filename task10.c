#include <stdio.h>
#include <string.h>

int main() {
    char name[50];
    float score1, score2, score3;
    float average;
    char status[10];
    FILE *fptr;
    char buffer[100];

    printf("Enter student's name: ");
    scanf("%49s", name);

    printf("Enter score for Subject 1: ");
    scanf("%f", &score1);

    printf("Enter score for Subject 2: ");
    scanf("%f", &score2);

    printf("Enter score for Subject 3: ");
    scanf("%f", &score3);

    average = (score1 + score2 + score3) / 3.0;

    if (average >= 50.0) {
        strcpy(status, "Pass");
    } else {
        strcpy(status, "Fail");
    }

    fptr = fopen("report.txt", "w+");

    if (fptr == NULL) {
        printf("Error: Could not open file.\n");
        return 1;
    }

    fprintf(fptr, "Student Name: %s\n", name);
    fprintf(fptr, "Subject Scores: %.2f, %.2f, %.2f\n", score1, score2, score3);
    fprintf(fptr, "Average Score: %.2f\n", average);
    fprintf(fptr, "Final Status: %s\n", status);

    rewind(fptr);

    printf("\n--- Displaying Report Card from File ---\n");

    while (fgets(buffer, 100, fptr) != NULL) {
        printf("%s", buffer);
    }

    fclose(fptr);

    return 0;
}