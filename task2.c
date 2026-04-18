#include <stdio.h>
#include <string.h>

int main() {
    char master_password[] = "programming";
    char user_input[100];
    int attempts = 0;
    int max_attempts = 3;
    int access_granted = 0;

    while (attempts < max_attempts) {
        printf("Enter password (Attempt %d of %d): ", attempts + 1, max_attempts);
        fgets(user_input, 100, stdin);

        int len = strlen(user_input);
        if (len > 0 && user_input[len - 1] == '\n') {
            user_input[len - 1] = '\0';
            len = strlen(user_input);
        }

        if (len == 0) {
            printf("Password cannot be empty.\n\n");
            attempts++;
            continue;
        }

        int comparison = strcmp(user_input, master_password);

        if (comparison == 0) {
            printf("Access Granted!\n");
            access_granted = 1;
            break;
        } else {
            if (comparison < 0) {
                printf("Incorrect. Your input comes alphabetically before the password.\n");
            } else {
                printf("Incorrect. Your input comes alphabetically after the password.\n");
            }
            
            attempts++;

            if (attempts == 2) {
                if (strncmp(user_input, master_password, 3) == 0) {
                    printf("Hint: The first 3 characters match the master password.\n");
                } else {
                    printf("Hint: The first 3 characters do not match.\n");
                }
            }
            
            printf("\n");
        }
    }

    if (access_granted == 0) {
        printf("Account locked. You have failed 3 attempts.\n");
    }

    return 0;
}