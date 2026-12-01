// Write a C program that receives a name and analyzes it (length, number of uppercase letters)
#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Function to analyze the name
void analyzeName(char name[]) {
    int length;
    int uppercaseCount = 0;

    length = strlen(name);

    for (int i = 0; name[i] != '\0'; i++) {
        if (isupper((unsigned char)name[i])) {
            uppercaseCount++;
        }
    }

    printf("Length of name = %d\n", length);
    printf("Uppercase letters = %d\n", uppercaseCount);
}

int main() {
    char name[50];

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);

    // Remove newline character if present
    name[strcspn(name, "\n")] = '\0';

    analyzeName(name);

    return 0;
}
