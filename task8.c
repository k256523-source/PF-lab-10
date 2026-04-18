#include <stdio.h>

int main() {
    FILE *file;
    int score;
    int val;
    int sum = 0;
    int count = 0;
    float average;

    file = fopen("survey.txt", "w");

    if (file == NULL) {
        printf("Error: Could not open file for writing.\n");
        return 1;
    }

    printf("Enter 5 survey scores (1-10):\n");
    for (int i = 0; i < 5; i++) {
        printf("Score %d: ", i + 1);
        scanf("%d", &score);
        fprintf(file, "%d\n", score);
    }

    fclose(file);

    file = fopen("survey.txt", "r");

    if (file == NULL) {
        printf("Error: Could not open file for reading.\n");
        return 1;
    }

    while (fscanf(file, "%d", &val) == 1) {
        sum = sum + val;
        count = count + 1;
    }

    fclose(file);

    if (count > 0) {
        average = (float)sum / count;
        
        printf("\n--- Survey Results ---\n");
        printf("Sum of scores: %d\n", sum);
        printf("Average score: %.2f\n", average);
    }

    return 0;
}