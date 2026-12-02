
#include <stdio.h>

int main() {
    int i;

    // Break
    printf("Break:\n");
    for (i = 1; i <= 5; i++) {
        if (i == 3)
            break;
        printf("%d ", i);
    }

    // Continue
    printf("\nContinue:\n");
    for (i = 1; i <= 5; i++) {
        if (i == 3)
            continue;
        printf("%d ", i);
    }

    // Goto
    printf("\nGoto:\n");
    i = 1;

    start:
    if (i <= 5) {
        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}
