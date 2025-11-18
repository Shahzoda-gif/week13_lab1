#include <iostream>
using namespace std;

int countValid(int** arr, int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (*(arr + i) != nullptr) {
            count++;
        }
        return 0;
    }
}
int main() {
    int size3;
    cin >> size3;
    int** arr3 = new int*[size3];
    for (int i = 0; i < size3; i++) {
        char input;
        cin >> input;
        if (input == '-') {
            arr3[i] = nullptr;
        } else {
            int value = input - '0';
            arr3[i] = new int(value);
        }
    }
    cout << countValid(arr3, size3) << endl;

}


//
// Created by Shahzodaxon Anvarova on 18/11/25.
//