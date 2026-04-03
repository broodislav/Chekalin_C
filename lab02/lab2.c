#include <stdio.h>

struct Student {
    char name[50];
    int age;
    float average;
};

int main() {
    struct Student students[5] = {
        {"Anna", 19, 4.8},
        {"Nikita", 20, 4.2},
        {"Vladimir", 21, 4.9},
        {"Elena", 20, 4.5},
        {"Vadim", 19, 4.7}
    };

    printf("list:\n");
    for (int i = 0; i < 5; i++) {
        printf("%s, %d yo, point %.2f\n", students[i].name, students[i].age, students[i].average);
    }

    int max = 0;
    for (int i = 1; i < 5; i++) {
        if (students[i].average > students[max].average)
            max = i;
    }
    printf("\nMax point student: %s (%.2f)\n", students[max].name, students[max].average);
    return 0;
}