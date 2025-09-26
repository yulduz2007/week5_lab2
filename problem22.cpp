#include <iostream>
#include <iomanip> // For setting precision
using namespace std;

int main() {
    cout << "Miles\tKilometers" << endl;
    for (int i = 1; i <= 10; i++) {
        double kilometers = i * 1.609;
        cout << i << "\t" << fixed << setprecision(3) << kilometers << endl;
    }
    return 0;
}

//
// Created by Programming Exam on 9/26/25.
//
