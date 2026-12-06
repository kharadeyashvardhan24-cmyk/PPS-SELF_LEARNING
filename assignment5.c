#include <stdio.h>   // For printf, scanf, file functions

int main() {
    int n, i;         // n = total students, i = loop counter
    char name[50];    // Stores student name (single word)
    int roll;         // Stores roll number
    float marks;      // Stores marks

    // Open file in write mode; creates it if it doesn't exist
    FILE *fp = fopen("students.txt", "w");
    if (fp == NULL) {                 // Check if file opened successfully
        printf("Error opening file!\n");
        return 1;                     // Exit with error
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    // Loop runs once per student to take input
    for (i = 1; i <= n; i++) {
        printf("\nStudent %d\n", i);
        printf("Name: ");
        scanf("%s", name);
        printf("Roll no: ");
        scanf("%d", &roll);
        printf("Marks: ");
        scanf("%f", &marks);
        // Write one record per line into the file
        fprintf(fp, "%s %d %.2f\n", name, roll, marks);
    }
    fclose(fp);   // Close file to save data

    // Reopen in read mode to display saved records
    fp = fopen("students.txt", "r");
    printf("\n--- Student Records ---\n");
    // fscanf returns 3 when all three values are read successfully
    while (fscanf(fp, "%s %d %f", name, &roll, &marks) == 3) {
        printf("Name: %s | Roll: %d | Marks: %.2f\n", name, roll, marks);
    }
    fclose(fp);

    return 0;
}
