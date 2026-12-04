#include <stdio.h>
#include <string.h>

int main() {
    int n;
    printf("Enter the number of strings: ");
    scanf("%d", &n);

    char strings[100][100];
    char *ptrs[100];

    printf("Enter the strings:\n");
    for (int i = 0; i < n; i++) {
        scanf("%s", strings[i]);
        ptrs[i] = strings[i];
    }

   
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (strcmp(ptrs[i], ptrs[j]) > 0) {
                char *temp = ptrs[i];
                ptrs[i] = ptrs[j];
                ptrs[j] = temp;
            }
        }
    }

    printf("Strings in ascending order:\n");
    for (int i = 0; i < n; i++) {
        printf("%s\n", ptrs[i]);
    }

    return 0;
}