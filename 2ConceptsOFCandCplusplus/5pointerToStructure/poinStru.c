//pointer to a structure

#include<stdio.h>

struct Rectangle{
    int length;
    int breadth;
};

int main(){

    struct Rectangle r = {10,5};
    struct Rectangle *p = &r;

    r.length = 15;
    p->length = 15;
    (*p).breadth = 25;

    printf("Length = %d, breadth = %d\n",r.length,r.breadth);
    return 0;
}

/*
We can also create a structure object dynamically in heap using malloc().

#include <stdio.h>
#include <stdlib.h>   // for malloc()

struct Rectangle {
    int length;
    int breadth;
};

int main() {
    struct Rectangle *p;

    // allocate memory for structure in heap
    p = (struct Rectangle *) malloc(sizeof(struct Rectangle));

    p->length = 10;
    p->breadth = 5;

    printf("Length = %d, Breadth = %d\n", p->length, p->breadth);

    free(p);  // always free allocated memory
    return 0;
}*/
