
#include <stdio.h>

int main() {
    int a = 10;
    short int b = 5;
    long int c = 1000;
    float x = 5.5;
    double y = 10.25;
    char ch = 'A';
    unsigned int num = 20;

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of short int = %zu bytes\n", sizeof(b));
    printf("Size of long int = %zu bytes\n", sizeof(c));
    printf("Size of float = %zu bytes\n", sizeof(x));
    printf("Size of double = %zu bytes\n", sizeof(y));
    printf("Size of char = %zu byte\n", sizeof(ch));
    printf("Size of unsigned int = %zu bytes\n", sizeof(num));

    printf("\nAddition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %.2f\n", x * y);
    printf("Division = %.2f\n", x / 2);

    return 0;
}
