#include <iostream>
#include <unistd.h>
using namespace std;

int main() {
    int seconds;
    cout << "Enter the number of seconds: ";
    cin >> seconds;

    for (int i = seconds; i > 0; i--) {
        cout << i << " seconds remaining" << endl;
        sleep(1);
    }

    cout << "Stopped!" << endl;
    return 0;
}