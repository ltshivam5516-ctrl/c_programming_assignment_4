#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    char reverse[100];
    char *ptr1, *ptr2;
    int len;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    len = strlen(str) - 1; 
    ptr1 = str + len;
    ptr2 = reverse;

    
    while (len >= 0) {
        *ptr2 = *ptr1;
        ptr1--;
        ptr2++;
        len--;
    }
    *ptr2 = '\0'; 

    printf("Reversed string: %s", reverse);

    return 0;
}