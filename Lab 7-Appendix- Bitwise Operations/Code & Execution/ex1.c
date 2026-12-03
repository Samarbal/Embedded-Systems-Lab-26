// Register Simulation
# include <stdio.h>

#include <stdio.h>
void main() {

    // simulate an 8-bit hardware register
    unsigned char reg = 0;
    printf("initial Register: %u\n", reg);

    // set bit 3
    reg |= (1 << 3);
    printf("after setting bit 3: %u\n", reg);

    // clear bit 1
    reg &= ~(1 << 1);
    printf("after clearing bit 1: %u\n", reg);

    // toggle bit 0
    reg ^= (1 << 0);
    printf("after toggling bit 0: %u\n", reg);


}
