#include <stdio.h>
#include <string.h>

int main() {
    FILE *file;
    char filename[100];
    char ch;
    int vowel_count = 0;

    printf("Enter the filename: ");
    scanf("%s", filename);

    file = fopen(filename, "r");
    if (file == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    while ((ch = fgetc(file)) != EOF) {
        switch (ch) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':
                vowel_count++;
                break;
        }
    }

    fclose(file);
    printf("Number of vowels in the file: %d\n", vowel_count);

    return 0;
}