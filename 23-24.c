
#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, digit, sum = 0, count = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    // Count number of digits
    for (int i = n; i > 0; i = i / 10) {
        count++;
    }

    // Calculate Armstrong sum
    for (int i = n; i > 0; i = i / 10) {
        digit = i % 10;
        sum = sum + pow(digit, count);
    }

    if (sum == temp)
        printf("Armstrong number");
    else
        printf("Not an Armstrong number");

    return 0;
}
