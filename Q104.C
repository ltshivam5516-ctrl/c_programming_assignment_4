#include <stdio.h>
enum Color { RED, GREEN, BLUE };

int main() {
    enum Color color;
    int choice;

    printf("Enter color choice (0 for RED, 1 for GREEN, 2 for BLUE): ");
    scanf("%d", &choice);

    color = choice;

    switch (color) {
        case RED:
            printf("Hexadecimal color code for RED: #FF0000\n");
            break;
        case GREEN:
            printf("Hexadecimal color code for GREEN: #00FF00\n");
            break;
        case BLUE:
            printf("Hexadecimal color code for BLUE: #0000FF\n");
            break;
        default:
            printf("Invalid color choice.\n");
            break;
    }

    return 0;
}
