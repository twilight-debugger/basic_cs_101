#include <iostream>
using namespace std;

void trafficSignal(char signal) {
    switch(signal) {
        case 'R':
            cout << "Stop";
            break;

        case 'Y':
            cout << "Get Ready";
            break;

        case 'G':
            cout << "Go";
            break;

        default:
            cout << "Invalid Signal";
    }
}

int main() {
    char signal;

    cout << "Enter traffic signal (R/Y/G): ";
    cin >> signal;

    trafficSignal(signal);

    return 0;
}