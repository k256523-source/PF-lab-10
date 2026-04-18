#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char name[100];
    int isValid = 1;

    printf("Please enter a student name: ");
    fgets(name, 100, stdin);

    int len = strlen(name);
    if (name[len - 1] == '\n') {
        name[len - 1] = '\0';
        len = strlen(name);
    }

    if (len < 3 || len > 20) {
        isValid = 0;
    }

    if (name[0] == ' ' || name[len - 1] == ' ') {
        isValid = 0;
    }

    for (int i = 0; i < len; i++) {
        if (isdigit(name[i])) {
            isValid = 0;
            break;
        }
    }

    if (isValid == 1) {
        printf("Valid Name\n");
    } else {
        printf("Invalid Name\n");
    }
    
    printf("Length: %d\n", len);

    return 0;
}