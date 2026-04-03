#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Person {
    char name[50];
    struct Date birth;
};

int main() {
    struct Person person = {"Nikita", {15, 6, 1995}};
    printf("Name: %s\ndate of: %d.%d.%d\n", person.name, person.birth.day, person.birth.month, person.birth.year);

    struct Person people[] = {
        {"Anna", {10, 3, 2002}},
        {"Vladimir", {22, 7, 1998}},
        {"Olga", {5, 11, 2001}}
    };
    int n = sizeof(people) / sizeof(people[0]);

    printf("\nBorn after 2000:\n");
    for (int i = 0; i < n; i++) {
        if (people[i].birth.year > 2000) {
            printf("%s, %d.%d.%d\n", people[i].name, people[i].birth.day, people[i].birth.month, people[i].birth.year);
        }
    }
    return 0;
}