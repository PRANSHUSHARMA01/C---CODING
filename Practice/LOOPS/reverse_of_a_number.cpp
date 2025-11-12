#include <iostream>
using namespace std;

int main() {
    int number, reverse = 0, remainder;
    cout << "Enter a number: ";
    cin >> number;
    for (; number > 0; number = number / 10) {
        remainder = number % 10;
        reverse = reverse * 10 + remainder;
    }
    cout << "Reverse of the given number is " << reverse;
    return 0;
}