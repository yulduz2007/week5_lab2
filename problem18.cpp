#include <iostream>
#include <cmath>  // pow funksiyasi uchun
using namespace std;

int main() {
    int binaryNum;
    cout << "Enter a binary number: ";
    cin >> binaryNum;

    int decimalNum = 0;
    int base = 1;
    int temp = binaryNum;

    while (temp > 0) {
        int lastDigit = temp % 10;
        decimalNum += lastDigit * base;
        base = base * 2;
        temp = temp / 10;
    }

    cout << "The decimal number is " << decimalNum << endl;
    return 0;
}

//
// Created by Programming Exam on 9/26/25.
//
