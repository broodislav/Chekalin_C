#include <stdio.h>

enum Course { FIRST, SECOND, THIRD, FOURTH };

struct Student {
    char name[50];
    int age;
    enum Course course;
    float average;
};

void my_strcpy(char *dest, const char *src) {
    while ((*dest++ = *src++));
}

int my_strcmp(const char *s1, const char *s2) {
    while (*s1 && (*s1 == *s2)) {
        s1++;
        s2++;
    }
    return *(unsigned char *)s1 - *(unsigned char *)s2;
}

void addStudent(struct Student *students, int *count, const char *name, int age, enum Course course, float average) {
    if (*count >= 100) return;
    my_strcpy(students[*count].name, name);
    students[*count].age = age;
    students[*count].course = course;
    students[*count].average = average;
    (*count)++;
}

void printStudents(struct Student *students, int count) {
    for (int i = 0; i < count; i++) {
        printf("%s, %d years, course %d, average %.2f\n",
               students[i].name, students[i].age, students[i].course+1, students[i].average);
    }
}

struct Student* findByName(struct Student *students, int count, const char *name) {
    for (int i = 0; i < count; i++) {
        if (my_strcmp(students[i].name, name) == 0)
            return &students[i];
    }
    return NULL;
}

void sortByAverage(struct Student *students, int count) {
    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (students[i].average < students[j].average) {
                struct Student temp = students[i];
                students[i] = students[j];
                students[j] = temp;
            }
        }
    }
}

int main() {
    struct Student students[100];
    int count = 0;

    addStudent(students, &count, "Ivan", 20, SECOND, 4.5);
    addStudent(students, &count, "Vladislav", 19, FIRST, 4.8);
    addStudent(students, &count, "Nikita", 21, THIRD, 4.2);

    printf("List of students:\n");
    printStudents(students, count);

    struct Student *found = findByName(students, count, "Ivan");
    if (found)
        printf("\nFound: %s, average %.2f\n", found->name, found->average);
    else
        printf("\nStudent not found\n");

    sortByAverage(students, count);
    printf("\nSort by average:\n");
    printStudents(students, count);

}