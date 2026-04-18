#include <stdio.h>
#include <string.h>

int main() {
    char names[5][30];
    char search_name[30];
    int found = 0;
    int position = -1;

    printf("Enter the names of 5 students:\n");
    for (int i = 0; i < 5; i++) {
        printf("Student %d: ", i + 1);
        fgets(names[i], 30, stdin);

        int len = strlen(names[i]);
        if (len > 0 && names[i][len - 1] == '\n') {
            names[i][len - 1] = '\0';
        }
    }

    printf("\nClass List:\n");
    for (int i = 0; i < 5; i++) {
        printf("%s\n", names[i]);
    }

    printf("\nEnter a student name to search: ");
    fgets(search_name, 30, stdin);

    int search_len = strlen(search_name);
    if (search_len > 0 && search_name[search_len - 1] == '\n') {
        search_name[search_len - 1] = '\0';
    }

    for (int i = 0; i < 5; i++) {
        if (strcmp(names[i], search_name) == 0) {
            found = 1;
            position = i;
            break;
        }
    }

    if (found == 1) {
        printf("Found at position %d\n", position);
    } else {
        printf("Student not found\n");
    }

    return 0;
}