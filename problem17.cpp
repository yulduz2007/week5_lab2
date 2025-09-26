#include <iostream>
using namespace std;

int main() {
    int num, sum = 0;
    cout << "Enter an integer: ";
    cin >> num;

    while (num > 0) {
        int digit = num % 10;
        sum = sum + digit;
        num = num / 10;
    }

    cout << "The sum of digits is " << sum << endl;
    return 0;
}


// Created by Programming Exam on 9/26/25.
//
