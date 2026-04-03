#include <stdio.h>

struct Rectangle {
    float width;
    float height;
};

float areavalue(struct Rectangle rect) {
    return rect.width * rect.height;
}

float perimetervalue(struct Rectangle rect) {
    return 2 * (rect.width + rect.height);
}

float areapointer(struct Rectangle *rect) {
    return rect->width * rect->height;
}

float perimeterpointer(struct Rectangle *rect) {
    return 2 * (rect->width + rect->height);
}

int main() {
    struct Rectangle rect = {5.0, 3.0};

    printf("by value: area = %.2f, perimeter = %.2f\n",
           areavalue(rect), perimetervalue(rect));

    printf("by pointer: area = %.2f, perimeter = %.2f\n",
           areapointer(&rect), perimeterpointer(&rect));
    return 0;
}