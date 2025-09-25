#include <stdio.h>
struct Rectangle {
    int length;
    int breadth;
};

void changeLength(struct Rectangle *p, int l) {
    p->length = l;   // modifies actual variable
}

int main() {
    struct Rectangle r = {10, 5};
    changeLength(&r, 20);
    printf("Length = %d, Breadth = %d\n", r.length, r.breadth);
    return 0;
}