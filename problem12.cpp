#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter square size: ";
    cin >> size;

    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            cout << " * ";
        }
        cout << endl;
    }

    return 0;
}
// Created by Programming Exam on 9/26/25.
//
