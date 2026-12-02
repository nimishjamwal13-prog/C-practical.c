
#include <stdio.h>

int x = 100;  
void display() {
    auto int a = 10;
    static int s = 0;
    register int r = 20;

    s++;

    printf("Auto = %d\n", a);
    printf("Static = %d\n", s);
    printf("Register = %d\n", r);
}

int main() {
    extern int x;

    printf("Extern = %d\n", x);

    display();
    display();

    return 0;
}
