#include <iostream>
using namespace std;

void mergeSorted(const int* a, int n, const int* b, int m, int* out) {
    const int* ptrA = a;
    const int* ptrB = b;
    int* ptrOut = out;

    while (ptrA < a + n && ptrB < b + m) {
        if (*ptrA < *ptrB) {
            *ptrOut++ = *ptrA;
        } else {
            *ptrOut++ = *ptrB;
            ptrB++;
        }
        ptrOut++;
    }

}


//
// Created by Shahzodaxon Anvarova on 18/11/25.
//