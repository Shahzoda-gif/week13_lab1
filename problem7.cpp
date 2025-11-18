#include <iostream>
using namespace std;

int* findMax(int* arr, int size) {
    int* maxPtr = arr;
    int* ptr = arr + 1;
    for (int i = 1; i < size; i++) {
        if (*ptr > *maxPtr) {
            *maxPtr = *ptr;
        }
        ptr++;
    }
    return maxPtr;
}
int main() {
    int size;
    cin >> size;
    int* arr = new int[size];
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    int* maxPtr = findMax(arr, size);
    cout << *maxPtr << endl;
    delete[] arr;
    return 0;
}


//
// Created by Shahzodaxon Anvarova on 18/11/25.
//