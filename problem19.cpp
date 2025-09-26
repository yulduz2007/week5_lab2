#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;

    int divisor = 2;
    cout << "Factors: ";
    while (num > 1) {
        if (num % divisor == 0) {
            cout << divisor << " ";
            num = num / divisor;
        } else {
            divisor++;
        }
    }
    cout << endl;

    return 0;
}
//
// Created by Programming Exam on 9/26/25.
//
