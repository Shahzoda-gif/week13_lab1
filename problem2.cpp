#include <iostream>
using namespace std;

void swapRef(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}

void swapPtr(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int a, b;
    cin >> a >> b;
    cout << "Before swap: " << a << " " << b << endl;
    swapRef(a, b);
    cout << "After swapRef: " << a << " " << b << endl;
    swapPtr(&a, &b);
    cout << "After swapPtr: " << a << " " << b << endl;
    return 0;
}


//
// Created by Shahzodaxon Anvarova on 18/11/25.
//