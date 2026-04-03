#include <stdio.h>

union Data {
    int i;
    float f;
    char c;
};

struct TaggedData {
    union Data data;
    int type;
};

int main() {
    union Data data;
    data.i = 10;
    printf("int: %d\n", data.i);
    data.f = 3.14;
    printf("float: %f\n", data.f);
    data.c = 'A';
    printf("char: %c\n", data.c);

    struct TaggedData a;
    a.type = 0;
    a.data.i = 42;
    printf("Type %d, value: %d\n", a.type, a.data.i);
}