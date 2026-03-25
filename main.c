#include <stdio.h>
#include <stdlib.h>

// Simulated distances (replace with sensor readings)
int front_distance;
int side_distance;

// Threshold values
#define OBSTACLE_DISTANCE 15
#define SAFE_DISTANCE 20

// Functions
void readSensors() {
    // Simulated input (replace with actual sensor code)
    printf("\nEnter front distance (cm): ");
    scanf("%d", &front_distance);

    printf("Enter side distance (cm): ");
    scanf("%d", &side_distance);
}

void moveForward() {
    printf("Motor: Moving forward...\n");
}

void stopMotor() {
    printf("Motor: Stopped\n");
}

void changeLane() {
    printf("Lane Change Motor: Activated\n");
    printf("Changing lane...\n");
}

void slowDown() {
    printf("Slowing down...\n");
}

void displayStatus() {
    printf("LCD Display:\n");
    printf("Front: %d cm | Side: %d cm\n", front_distance, side_distance);
}

// Main logic
int main() {

    printf("=== Automatic Lane Changing System ===\n");

    while(1) {

        readSensors();
        displayStatus();

        if(front_distance < OBSTACLE_DISTANCE) {
            printf("Obstacle detected ahead!\n");
            stopMotor();

            if(side_distance > SAFE_DISTANCE) {
                printf("Alternate lane is clear\n");
                changeLane();
                moveForward();
            } else {
                printf("Alternate lane blocked\n");
                slowDown();
            }

        } else {
            moveForward();
        }
    }

    return 0;
}
