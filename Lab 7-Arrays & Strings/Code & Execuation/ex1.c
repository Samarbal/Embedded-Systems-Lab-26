
#include <stdio.h>

int main() {
    int matrix[3][3];
    int i, j;

    int sum;

    printf("Enter 9 elements:\n");

    // Read matrix elements
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    // Calculate sum of each row
    for (i = 0; i < 3; i++) {
        sum = 0;

        for (j = 0; j < 3; j++) {
            sum += matrix[i][j];
        }

        printf("Sum of row %d = %d\n", i + 1, sum);
    }

    return 0;
}
