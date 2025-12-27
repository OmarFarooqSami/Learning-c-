#include <stdio.h>

// Function to calculate average speed
float calculateAverage(float s1, float s2, float s3) {
    return (s1 + s2 + s3) / 3;
}

// Function to find highest speed
float findHighest(float s1, float s2, float s3) {
    float max = s1;
    if (s2 > max)
        max = s2;
    if (s3 > max)
        max = s3;
    return max;
}

int main() {
    float speed1, speed2, speed3;

    // Input speeds
    printf("Enter speed of aircraft 1: ");
    scanf("%f", &speed1);

    printf("Enter speed of aircraft 2: ");
    scanf("%f", &speed2);

    printf("Enter speed of aircraft 3: ");
    scanf("%f", &speed3);

    // Calculate and display results
    float average = calculateAverage(speed1, speed2, speed3);
    float highest = findHighest(speed1, speed2, speed3);

    printf("\nAverage Speed = %.2f\n", average);
    printf("Highest Speed = %.2f\n", highest);

    return 0;
}