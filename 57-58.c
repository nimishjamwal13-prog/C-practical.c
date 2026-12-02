
#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
    int hours[5];
};

int main() {
    struct Employee e[5];

    for (int i = 0; i < 5; i++) {
        printf("\nEnter details of employee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter name: ");
        scanf(" %[^\n]", e[i].name);

        printf("Enter salary: ");
        scanf("%f", &e[i].salary);

        printf("Enter working hours for 5 days:\n");
        for (int j = 0; j < 5; j++) {
            scanf("%d", &e[i].hours[j]);
        }
    }

    printf("\nEmployee Details:\n");

    for (int i = 0; i < 5; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("Salary: %.2f\n", e[i].salary);

        printf("Working Hours: ");
        for (int j = 0; j < 5; j++) {
            printf("%d ", e[i].hours[j]);
        }

        printf("\n");
    }

    return 0;
}
