/*
Q125: Write a C program to append new data to an existing file without deleting its previous content. Open the file in append mode ("a") and take input from the user to add new content.

Sample Test Cases:
Input 1:
File: log.txt
Existing Content: Program started
New Input: Program ended
Output 1:
Data appended successfully.
Final File Content:
Program started
Program ended
*/

#include <stdio.h>
#include <string.h>

int main() {
    FILE *file;
    char filename[100];
    char data[1000];

    scanf("%s", filename);
    getchar();

    fgets(data, sizeof(data), stdin);
    data[strcspn(data, "\n")] = '\0';

    file = fopen(filename, "a");

    if (file == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    fprintf(file, "%s\n", data);

    fclose(file);

    printf("Data appended successfully.\n");

    return 0;
}