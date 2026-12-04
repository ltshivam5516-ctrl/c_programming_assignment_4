#include <stdio.h>
int main() {
    char str[100];
    char *ptr;
    int vowel_count = 0;

    printf("Enter a string in lower case: ");
    fgets(str, sizeof(str), stdin);

    ptr = str;

    
    while (*ptr != '\0') {
        if (tolower(*ptr) == 'a' || tolower(*ptr) == 'e' || tolower(*ptr) == 'i' || tolower(*ptr) == 'o' || tolower(*ptr) == 'u') {
            vowel_count++;
        }
        ptr++;
    }

    printf("Number of vowels in the string: %d\n", vowel_count);

    return 0;
}