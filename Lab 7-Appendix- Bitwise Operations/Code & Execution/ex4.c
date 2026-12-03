// struct  
#include <stdio.h>

// Define SensorData structure
struct SensorData {
    float temperature;
    float humidity;
};

void main() {

    // create a structure variable
    struct SensorData sensor;

    // get sensor data from the user
    printf("Enter temperature: ");
    scanf("%f", &sensor.temperature);

    printf("Enter humidity: ");
    scanf("%f", &sensor.humidity);

    // display sensor data
    printf("\n--- Sensor Data ---\n");
    printf("Temperature: %.2f C\n", sensor.temperature);
    printf("Humidity: %.2f%%\n", sensor.humidity);
}
