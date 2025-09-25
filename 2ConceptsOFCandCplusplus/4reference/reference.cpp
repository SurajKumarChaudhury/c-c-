#include<iostream>
using namespace std;

int main(){

    int a =10;
    int &ref = a;//ref is a reference to a

    cout<< "Value of a: "  <<a<<endl;
    cout<< "Value using reference ref: "<<ref<<endl;

    ref = 20;
    cout<< "After changing ref, a: "<<a<<endl;

    return 0;

}