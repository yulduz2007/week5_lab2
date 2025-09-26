#include <iostream>
using namespace std;

int main() {
    int height;
    cout << "Enter height: ";
    cin >> height;

    if (height == 0) {
        cout << "Depth is 0." << endl;
    } else {
        for (int i = 1; i <= height; ++i) {
            for (int j = 1; j <= i; ++j) {
                cout << i;
            }
            cout << endl;
        }
    }
    return 0;
}

// Created by Programming Exam on 9/26/25.
//
