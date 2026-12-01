// Write a C program that receives two names and compares them (Are they the same?)
#include <stdio.h>
#include <string.h>

int main() {
    char name1[50];
    char name2[50];

    printf("Enter first name: ");
    scanf("%s", name1);

    printf("Enter second name: ");
    scanf("%s", name2);

    if (strcmp(name1, name2) == 0) {
        printf("The names are the same.\n");
    } else {
        printf("The names are different.\n");
    }

    return 0;
}
