#include <iostream>
using namespace std;

bool identical(const int* a, int** bptr, int size) {
    const int* ptrA = a;
    int* ptrB = *bptr;

    for (int i = 0; i < size; i++) {
        if (*ptrA != *ptrB) {
            return false;
        }
        ptrA++;
        ptrB++;
    }
    return true;
}


//
// Created by Shahzodaxon Anvarova on 18/11/25.
//