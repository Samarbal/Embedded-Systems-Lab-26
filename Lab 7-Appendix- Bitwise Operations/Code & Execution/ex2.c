// Traffic Light Using enum

#include <stdio.h>

enum TrafficLight {
    RED,   // index 0 by default 
    YELLOW,
    GREEN
};

void main() {

    // Declare the current traffic light state
    enum TrafficLight currentState = 5;
    printf("current state is 5\n ");
    // Print the current state
    switch (currentState) {

        case 0:  // it's either case 0 or RED 
            printf("Traffic Light: RED\n");
            break;

        case 1:
            printf("Traffic Light: YELLOW\n");
            break;

        case GREEN:
            printf("Traffic Light: GREEN\n");
            break;

        default:
            printf("Invalid Traffic Light State\n");
    }

}
