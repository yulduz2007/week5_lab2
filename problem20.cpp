#include <iostream>
using namespace std;

int main() {
    int limits[] = {10000, 20000, 100000};
    for (int idx = 0; idx < 3; idx++) {
        int n = limits[idx];
        double pi = 0.0;

        int sign = 1;
        for (int i = 1; i <= n; i++) {
            int denominator = 2 * i - 1;
            pi += sign * (1.0 / denominator);
            sign = -sign;
        }

        pi = pi * 4;
        cout << "Pi approximation for i = " << n << " is " << pi << endl;
    }
    return 0;
}

//
// Created by Programming Exam on 9/26/25.
//
