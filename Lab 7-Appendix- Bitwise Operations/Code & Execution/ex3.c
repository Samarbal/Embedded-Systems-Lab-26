// typedef & volatile 

#include <stdio.h>

// define uint8 using typedef
typedef unsigned char uint8;

void main() {

    // simulate sensor input
    volatile uint8 sensorValue = -5 ;

    printf("try an edge case sensor value = -5 \n");
    // print sensor value
    printf("Sensor Value: %u\n",
           (unsigned int)sensorValue);
}
