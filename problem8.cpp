#include <iostream>
using namespace std;

void reverseArr(int** arr, int size) {
    int* temp = new int[size];
    int* original = *arr;

    for (int i = 0; i < size; i++) {
        *(temp + i) = *(original + i);
    }

    for (int i = 0; i < size; i++) {
        *(original + i) = *(temp + size - i - 1);

    }
    delete temp;
}
int main() {
    int size;
    cout << "Enter size of array: ";
    cin >> size;
    int* arr = new int[size];
    for (int i = 0; i < size; i++) {
        char c;
        cin >> c;
        arr[i] = c - '0';
    }
    reverseArr(&arr, size);
    for (int i = 0; i < size; i++) {
        cout << arr[i];
    }
    cout << endl;
    delete arr;
    return 0;
}

//
// Created by Shahzodaxon Anvarova on 18/11/25.
//