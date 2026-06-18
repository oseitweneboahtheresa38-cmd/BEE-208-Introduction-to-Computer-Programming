#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    long long binary;
    int decimal = 0, i = 0, rem;

    cout << "Enter a binary number: ";
    cin >> binary;

    long long temp = binary;

    while (temp != 0) {
        rem = temp % 10;
        decimal += rem * pow(2, i);
        temp /= 10;
        i++;
    }

    cout << "Decimal = " << decimal << endl;

    cout << "Hexadecimal = "
         << hex << uppercase << decimal << endl;

    cout << "Octal = "
         << oct << decimal << endl;

    return 0;
}
