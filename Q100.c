#include <stdio.h>
#include <stdlib.h>
int main() {
    FILE *file;
    int n;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    file = fopen("SVNITSTUDENT.txt", "w");
    if (file == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        char roll_number[20];
        char name[50];
        int total_marks;

        printf("Enter details for student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%s", roll_number);
        printf("Name: ");
        scanf("%s", name);
        printf("Total Marks: ");
        scanf("%d", &total_marks);

        fprintf(file, "Roll Number: %s, Name: %s, Total Marks: %d\n", roll_number, name, total_marks);
    }

    fclose(file);
    printf("Student details saved to SVNITSTUDENT.txt\n");

    return 0;
}
