#include <iostream>
using namespace std;

void printIfValid(int* p) {
    if (p == nullptr) {
        cout << "NULL" << endl;
    } else {
        cout << *p << endl;
    }
}
int main() {
    char input;
    cout << "Enter a number: ";
    cin >> input;

    int* ptr = nullptr;
    if (input != 'n') {
        int value = input -'0';
        ptr = &value;
    }
    printIfValid(ptr);
    return 0;
}



//
// Created by Shahzodaxon Anvarova on 18/11/25.
//