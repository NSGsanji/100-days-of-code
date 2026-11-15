/*
Q140: Define a struct with enum Gender and print person's gender.

Sample Test Cases:
Input 1:
Gender=MALE
Output 1:
Male
*/

#include <stdio.h>
#include <string.h>

enum Gender {
    MALE,
    FEMALE
};

struct Person {
    enum Gender gender;
};

int main() {
    struct Person person;
    char input[20];

    scanf("%s", input);

    if (strcmp(input, "MALE") == 0) {
        person.gender = MALE;
    } else if (strcmp(input, "FEMALE") == 0) {
        person.gender = FEMALE;
    } else {
        return 0;
    }

    if (person.gender == MALE) {
        printf("Male\n");
    } else {
        printf("Female\n");
    }

    return 0;
}