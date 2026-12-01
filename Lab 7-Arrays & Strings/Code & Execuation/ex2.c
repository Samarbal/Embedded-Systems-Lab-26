
#include <stdio.h>

void doubleValue(int *number) {
    *number = *number * 2;
}

int main() {
    int value = 10;
    printf("Value before doubling = %d\n", value);
    doubleValue(&value);

    printf("Value after doubling = %d\n", value);

    return 0;
}
