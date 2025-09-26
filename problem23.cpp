#include <iostream>
using namespace std;

int main() {
    int n = 0;
    int value = 1;

    while (value * 2 < 30000) {
        value *= 2;
        n++;
    }

    cout << "The largest n such that 2^n < 30000 is: " << n << endl;
    cout << "2^" << n << " = " << value << endl;

    return 0;
}
// Created by Programming Exam on 9/26/25.
//
