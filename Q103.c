#include <stdio.h>
#define MAX(a, b) ((a) > (b) ? (a) : (b))
int main() {
    int num1, num2;
    int biggest;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    biggest = MAX(num1, num2);

    printf("The biggest number is: %d\n", biggest);

    return 0;
}
