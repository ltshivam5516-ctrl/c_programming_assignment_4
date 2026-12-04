#include <stdio.h>
int main() {
    char str[100];
    char *ptr;
    int word_count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    ptr = str;

    // Count words
    while (*ptr != '\0') {
        if (*ptr == ' ') {
            word_count++;
        }
        ptr++;
    }
    word_count++; // Increment for the last word

    printf("Number of words in the string: %d\n", word_count);

    return 0;
}