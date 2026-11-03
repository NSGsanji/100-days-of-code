/*
Q128: Write a program to read student records (name, roll number, and marks) and store them in a file. Then read the file and display all student records.

Sample Test Cases:
Input 1:
Number of Students: 2
Student 1: Rahul 101 85
Student 2: Priya 102 90
Output 1:
Rahul 101 85
Priya 102 90
*/

#include <stdio.h>

int main() {
    FILE *file;
    int n, i;
    char name[100];
    int roll, marks;

    scanf("%d", &n);

    file = fopen("students.txt", "w");

    if (file == NULL) {
        return 1;
    }

    for (i = 0; i < n; i++) {
        scanf("%s %d %d", name, &roll, &marks);
        fprintf(file, "%s %d %d\n", name, roll, marks);
    }

    fclose(file);

    file = fopen("students.txt", "r");

    if (file == NULL) {
        return 1;
    }

    while (fscanf(file, "%s %d %d", name, &roll, &marks) == 3) {
        printf("%s %d %d\n", name, roll, marks);
    }

    fclose(file);

    return 0;
}