#include <stdio.h>

int main() {
    FILE *file;

    file = fopen("config.txt", "r");

    if (file == NULL) {
        printf("Configuration file not found. Creating default config.txt...\n");
        
        file = fopen("config.txt", "w");
        
        if (file == NULL) {
            printf("Error: Could not create the file.\n");
            return 1;
        }

        fprintf(file, "max_users=50\n");
        fprintf(file, "timeout=30\n");
        fprintf(file, "theme=dark\n");
        
        fclose(file);
        
        printf("Default configuration file created successfully.\n");
    } else {
        printf("Configuration file found and loaded successfully.\n");
        
        fclose(file);
    }

    return 0;
}