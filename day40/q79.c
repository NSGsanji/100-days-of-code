/*
Q79: Perform diagonal traversal of a matrix.

Sample Test Cases:
Input 1:
3 3
1 2 3
4 5 6
7 8 9
Output 1:
1 2 4 7 5 3 6 8 9
*/

#include <stdio.h>

int main() {
    int rows, cols, i, j, d;

    scanf("%d %d", &rows, &cols);

    int matrix[rows][cols];

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    for (d = 0; d < rows + cols - 1; d++) {
        if (d % 2 == 0) {
            i = (d < rows) ? d : rows - 1;
            j = d - i;

            while (i >= 0 && j < cols) {
                printf("%d ", matrix[i][j]);
                i--;
                j++;
            }
        } else {
            j = (d < cols) ? d : cols - 1;
            i = d - j;

            while (j >= 0 && i < rows) {
                printf("%d ", matrix[i][j]);
                i++;
                j--;
            }
        }
    }

    printf("\n");

    return 0;
}