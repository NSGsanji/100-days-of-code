/*
Q94: Find the longest word in a sentence.

Sample Test Cases:
Input 1:
I love programming
Output 1:
programming
*/

#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    char longest[1000] = "";
    char current[1000];
    int i = 0, j = 0;

    fgets(str, sizeof(str), stdin);

    while (1) {
        if (str[i] != ' ' && str[i] != '\n' && str[i] != '\0') {
            current[j++] = str[i];
        } else {
            current[j] = '\0';

            if (j > strlen(longest)) {
                strcpy(longest, current);
            }

            j = 0;

            if (str[i] == '\n' || str[i] == '\0') {
                break;
            }
        }

        i++;
    }

    printf("%s\n", longest);

    return 0;
}