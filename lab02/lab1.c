#include <stdio.h>

struct Student {
    char name[50];
    int age;
    float average;
};

int main() {

    struct Student student1;
    printf("name: ");
    scanf("%s", student1.name);
    printf("age: ");
    scanf("%d", &student1.age);
    printf("average ");
    scanf("%f", &student1.average);
    printf("output:\nname: %s\nage: %d\naverage: %.2f\n", student1.name, student1.age, student1.average);
    return 0;
}