
#include <stdio.h>

int main() {
    int a = 10, b = 5;

    // Arithmetic operators
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational operators
    printf("\nGreater than = %d\n", a > b);
    printf("Equal to = %d\n", a == b);

    // Logical operators
    printf("\nLogical AND = %d\n", a > 5 && b < 10);
    printf("Logical OR = %d\n", a < 5 || b < 10);
    printf("Logical NOT = %d\n", !(a > b));

    // Assignment operators
    a += 2;
    printf("\nAfter a += 2: %d\n", a);

    // Increment and decrement
    a++;
    printf("After increment: %d\n", a);
    b--;
    printf("After decrement: %d\n", b);

    // Bitwise operators
    printf("\nBitwise AND = %d\n", 10 & 5);
    printf("Bitwise OR = %d\n", 10 | 5);
    printf("Bitwise XOR = %d\n", 10 ^ 5);
    printf("Left shift = %d\n", 10 << 1);
    printf("Right shift = %d\n", 10 >> 1);

    return 0;
}
