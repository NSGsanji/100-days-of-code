/*
Q134: Define an enum for user roles (ADMIN, USER, GUEST) and display a message based on the role.

Sample Test Cases:
Input 1:
ADMIN
Output 1:
Welcome Admin! You have full access.
*/

#include <stdio.h>
#include <string.h>

int main() {
    enum Role {
        ADMIN,
        USER,
        GUEST
    };

    char input[20];
    enum Role role;

    scanf("%s", input);

    if (strcmp(input, "ADMIN") == 0) {
        role = ADMIN;
    } else if (strcmp(input, "USER") == 0) {
        role = USER;
    } else if (strcmp(input, "GUEST") == 0) {
        role = GUEST;
    } else {
        return 0;
    }

    switch (role) {
        case ADMIN:
            printf("Welcome Admin! You have full access.\n");
            break;

        case USER:
            printf("Welcome User!\n");
            break;

        case GUEST:
            printf("Welcome Guest!\n");
            break;
    }

    return 0;
}