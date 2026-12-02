
#include <stdio.h>

int main() {
    int a = 10, b = 20, c = 15;

    // Ternary operator to find maximum
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum = %d\n", max);

    // Type casting
    int x = 10;
    float y = (float)x;
    char ch = (char)65;
    int num = (int)5.75;

    printf("Int to Float = %.2f\n", y);
    printf("Int to Char = %c\n", ch);
    printf("Float to Int = %d\n", num);

    return 0;
}
