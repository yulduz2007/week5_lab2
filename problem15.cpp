#include <iostream>
using namespace std;

int main() {
    int n;
    double sum = 0.0;

    cout << "Enter n: ";
    cin >> n;

    cout << "Harmonic series: ";
    for (int i = 1; i <= n; ++i) {
        cout << "1/" << i;
        if (i != n) cout << " + ";
        sum += 1.0 / i;
    }
    cout << "\nSum: " << sum << endl;

    return 0;
}
// Created by Programming Exam on 9/26/25.
//
