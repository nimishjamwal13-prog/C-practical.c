
#include <stdio.h>
// Defining constants using macros
#define PI 3.14
#define MAX 100

int main() {

    // Declaring variables
    float radius = 5;
    float area;

    // Calculating area of circle
    area = PI * radius * radius;

    printf("Value of PI = %.2f\n", PI);
    printf("Maximum value = %d\n", MAX);
    printf("Radius = %.2f\n", radius);
    printf("Area of circle = %.2f\n", area);

    return 0;
}
