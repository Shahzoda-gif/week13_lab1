#include <iostream>
using namespace std;

int removeValue(int* arr, int size, int val) {
    int* readPtr = arr;
    int* writePtr = arr;
    int newSize = 0;

    for (int i = 0; i < size; i++) {
        if (*readPtr != val) {
            *writePtr = *readPtr;
            writePtr++;
            newSize++;
        }
        readPtr++;
    }
    return newSize;
}


//
// Created by Shahzodaxon Anvarova on 18/11/25.
//