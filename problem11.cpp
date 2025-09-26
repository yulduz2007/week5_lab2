#include <iostream>
using namespace std;

int main() {
    int num;
    int positive_count = 0, negative_count = 0;
    int sum = 0, count = 0;
    int total = 0;

    cout << "Enter integers (0 to end): " << endl;
    while (true) {
        cin >> num;
        if (num == 0) break;

        if (num > 0) {
            positive_count++;
            sum += num;
            count++;
        } else if (num < 0) {
            negative_count++;
            sum += num;
            count++;
        }
    }

    cout << "Number of positive numbers: " << positive_count << endl;
    cout << "Number of negative numbers: " << negative_count << endl;
    total = positive_count + negative_count + 1;
    cout << "Total:"<< total<< endl;
    if (count > 0) {
        cout << "Average: " << static_cast<double>(sum) / count << endl;
    } else {
        cout << "No positive or negtive numbers entered." << endl;
    }

    return 0;
}


// Createusing mainspaced by Programming Exam on 9/26/25.
//
