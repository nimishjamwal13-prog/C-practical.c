
#include <stdio.h>
#include <math.h>

int main() {
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);

    printf("Enter b, c, p: ");
    scanf("%f %f %f", &b, &c, &p);

    // Equation 1
    V = u + a * t;

    // Equation 2
    S = u * t + 0.5 * a * t * t;

    // Equation 3
    T = 2 * a + sqrt(b) + 9 * c;

    // Equation 4
    H = sqrt(b * b + p * p);

    printf("\nV = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);

    return 0;
}
