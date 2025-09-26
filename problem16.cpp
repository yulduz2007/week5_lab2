#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double rent = 1000.0;
    double rate = 0.03;
    double total_rent_5_years = 0.0;

    cout << fixed << setprecision(2);
    for (int year = 1; year <= 5; ++year) {
        double yearly_rent = rent * 12;
        cout << year << "Year rent: $" << yearly_rent << endl;
        total_rent_5_years += yearly_rent;
        rent += rent * rate;
    }

    cout << "Total rent for 5 years: $" << total_rent_5_years << endl;

    return 0;
}
// Created by Programming Exam on 9/26/25.
//
