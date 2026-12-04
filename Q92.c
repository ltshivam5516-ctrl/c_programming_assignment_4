#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[100];
    printf("Enter the elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int *ptr = arr;
    int biggest = *ptr;

    for (int i = 1; i < n; i++) {
        if (*(ptr + i) > biggest) {
            biggest = *(ptr + i);
        }
    }

    printf("The biggest element is: %d\n", biggest);

    return 0;
}