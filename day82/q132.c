/*
Q132: Define an enum for traffic light colors (RED, YELLOW, GREEN). Take a color value as input and display the appropriate action message.

Sample Test Cases:
Input 1:
0
Output 1:
STOP

Input 2:
1
Output 2:
WAIT

Input 3:
2
Output 3:
GO
*/

#include <stdio.h>

int main() {
    enum TrafficLight {
        RED,
        YELLOW,
        GREEN
    };

    int choice;

    scanf("%d", &choice);

    switch (choice) {
        case RED:
            printf("STOP\n");
            break;

        case YELLOW:
            printf("WAIT\n");
            break;

        case GREEN:
            printf("GO\n");
            break;

        default:
            printf("Invalid input\n");
    }

    return 0;
}