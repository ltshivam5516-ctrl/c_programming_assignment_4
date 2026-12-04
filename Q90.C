#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char *ptr;
    int length_with_spaces = 0;
    int length_without_spaces = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    ptr = str;

    // Find length including spaces
    while (*ptr != '\0') {
        length_with_spaces++;
        ptr++;
    }

    // Find length excluding spaces
    ptr = str;
    while (*ptr != '\0') {
        if (*ptr != ' ') {
            length_without_spaces++;
        }
        ptr++;
    }

    printf("Length of the string including spaces: %d\n", length_with_spaces);
    printf("Length of the string excluding spaces: %d\n", length_without_spaces);

    return 0;
}