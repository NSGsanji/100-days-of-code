/*
Q99: Change the date format from dd/mm/yyyy to dd-Mmm-yyyy.

Sample:
Input:
15/04/2025

Output:
15-Apr-2025
*/

#include <stdio.h>

int main() {
    int day, month, year;

    char months[12][4] = {
        "Jan", "Feb", "Mar", "Apr",
        "May", "Jun", "Jul", "Aug",
        "Sep", "Oct", "Nov", "Dec"
    };

    scanf("%d/%d/%d", &day, &month, &year);

    if (month < 1 || month > 12) {
        printf("Invalid month\n");
        return 0;
    }

    printf("%02d-%s-%04d\n", day, months[month - 1], year);

    return 0;
}