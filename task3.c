#include <stdio.h>
#include <string.h>

int main() {
    char raw_email[100];
    char email_copy[100];
    char display_label[150] = "Email: ";
    
    printf("Enter an email address: ");
    fgets(raw_email, 100, stdin);

    int len = strlen(raw_email);
    if (len > 0 && raw_email[len - 1] == '\n') {
        raw_email[len - 1] = '\0';
    }

    strcpy(email_copy, raw_email);

    char *at_symbol = strchr(email_copy, '@');

    if (at_symbol == NULL) {
        printf("Error: Missing '@' symbol in the email address.\n");
    } else {
        char *domain = at_symbol + 1;

        if (strstr(domain, ".") == NULL) {
            printf("Error: Domain portion is missing a '.' separator.\n");
        } else {
            printf("Domain extracted: %s\n", domain);

            strcat(display_label, email_copy);
            printf("%s\n", display_label);
        }
    }

    return 0;
}