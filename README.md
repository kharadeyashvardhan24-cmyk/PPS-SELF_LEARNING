# 💻 Programming Through Problem Solving - Self Learning Module

Welcome to my repository for the **Programming Through Problem Solving (PPS)** coursework! This repository contains C programs covering file handling, AI-assisted debugging, and version control workflows.

## 🧑‍🎓 Student Details

- **Student Name:** Yash Kharade
- **Roll Number / PRN:** 131
- **Course Name:** Programming Through Problem Solving (PPS)
- **Branch / Department:** AIML / First Year (Division F)
- **Academic Year:** 2026-2027
- **GitHub:** https://github.com/kharadeyashvardhan24-cmyk/PPS-Self-Learning

## 📁 Repository Structure

- `assignment1_a.c` - Syntax error fix (missing `;` and `&`)
- `assignment1_b.c` - Logical error fix (`=` vs `>=`)
- `assignment1_c.c` - Infinite loop fix (`count++` → `count--`)
- `assignment2.c` - Basic File I/O (Write & Read)
- `assignment3.c` - Multiple Student Records Handling via Loops
- `assignment5.c` - AI-commented version of Assignment 3

## ▶️ How to Run

```bash
gcc assignment2.c -o assignment2
./assignment2
```

---

## Assignment 1(a): Syntax Error Fix

```c
#include <stdio.h>

int main() {
    int a, b, sum;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);   // & was missing
    sum = a + b;              // ; was missing
    printf("Sum = %d\n", sum);

    return 0;
}
```

## Assignment 1(b): Logical Error Fix

```c
#include <stdio.h>

int main() {
    int marks;

    printf("Enter marks: ");
    scanf("%d", &marks);

    // Wrong: if (marks = 40) assigns instead of comparing
    if (marks >= 40) {
        printf("Pass\n");
    } else {
        printf("Fail\n");
    }

    return 0;
}
```

## Assignment 1(c): Infinite Loop Fix

```c
#include <stdio.h>

int main() {
    int count = 5;

    // Wrong: count++ made the loop never end
    while (count > 0) {
        printf("%d\n", count);
        count--;
    }

    return 0;
}
```

## Assignment 2: Basic File I/O (Write & Read)

```c
#include <stdio.h>

int main() {
    FILE *fp;
    char text[100];

    fp = fopen("data.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    fprintf(fp, "Hello, this is my PPS file handling program.\n");
    fclose(fp);

    fp = fopen("data.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    printf("File content:\n");
    while (fgets(text, sizeof(text), fp) != NULL) {
        printf("%s", text);
    }
    fclose(fp);

    return 0;
}
```

## Assignment 3: Multiple Student Records

```c
#include <stdio.h>

int main() {
    int n, i;
    char name[50];
    int roll;
    float marks;

    FILE *fp = fopen("students.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("\nStudent %d\n", i);
        printf("Name: ");
        scanf("%s", name);
        printf("Roll no: ");
        scanf("%d", &roll);
        printf("Marks: ");
        scanf("%f", &marks);
        fprintf(fp, "%s %d %.2f\n", name, roll, marks);
    }
    fclose(fp);

    fp = fopen("students.txt", "r");
    printf("\n--- Student Records ---\n");
    while (fscanf(fp, "%s %d %f", name, &roll, &marks) == 3) {
        printf("Name: %s | Roll: %d | Marks: %.2f\n", name, roll, marks);
    }
    fclose(fp);

    return 0;
}
```

## Assignment 5: AI-Commented Version of Assignment 3

```c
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
```
