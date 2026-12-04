#include <stdio.h>
int main() {
    FILE *file;
    char roll_number[20];
    char name[50];
    int total_marks;

    file = fopen("SVNITSTUDENT.dat", "a");
    if (file == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    printf("Enter details for the student:\n");
    printf("Roll Number: ");
    scanf("%s", roll_number);
    printf("Name: ");
    scanf("%s", name);
    printf("Total Marks: ");
    scanf("%d", &total_marks);

    fprintf(file, "Roll Number: %s, Name: %s, Total Marks: %d\n", roll_number, name, total_marks);

    fclose(file);
    printf("Student details appended to SVNITSTUDENT.dat\n");

    return 0;
}
