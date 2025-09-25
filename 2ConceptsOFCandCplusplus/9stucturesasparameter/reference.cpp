#include <iostream>
using namespace std;

struct Rectangle {
    int length;
    int breadth;
};

int area(struct Rectangle &r1) {
    return r1.length * r1.breadth;
}

int main() {
    struct Rectangle r = {10, 5};
    cout << "Area = " << area(r) << endl;  // Reference is passed
    return 0;
}
