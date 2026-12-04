#include <stdio.h>
struct Employee {
    int emp_number;
    char emp_name[50];
    float basic_pay;
};

int main() {
    struct Employee employ[50];
    struct Employee *ptr;
    int n;

    printf("Enter the number of employees: ");
    scanf("%d", &n);

    ptr = employ;

    for (int i = 0; i < n; i++) {
        printf("Enter details for employee %d:\n", i + 1);
        printf("Employee Number: ");
        scanf("%d", &(ptr + i)->emp_number);
        printf("Employee Name: ");
        scanf("%s", (ptr + i)->emp_name);
        printf("Basic Pay: ");
        scanf("%f", &(ptr + i)->basic_pay);
    }

    printf("\nList of Employees:\n");
    for (int i = 0; i < n; i++) {
        printf("Employee Number: %d, Name: %s, Basic Pay: %.2f\n",
               (ptr + i)->emp_number, (ptr + i)->emp_name, (ptr + i)->basic_pay);
    }

    return 0;
}


