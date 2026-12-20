#include <iostream>
#include <string>
using namespace std;

bool prime(int x) {
    if (x < 2) return false;
    for (int i = 2; i <= x / i; i++) {
        if (x % i == 0) return false;
    }
    return true;
}

string positive_negative(int y) {
    if (y < 0) return "Negative";
    else if (y == 0) return "Zero";
    else return "Positive";
}

string odd_even(int z) {
    if (z % 2 == 0) return "Even";
    else return "Odd";
}

int main() {
    int n;
    cout << "Enter an integer: ";
    cin >> n;

    cout << n << " is " << (prime(n) ? "prime" : "not prime") << endl;
    cout << n << " is " << positive_negative(n) << endl;
    cout << n << " is " << odd_even(n) << endl;
    return 0;
}