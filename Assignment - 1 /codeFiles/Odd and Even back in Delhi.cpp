#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;

        int evenSum = 0;
        int oddSum = 0;

        while (n > 0) {
            int digit = n % 10;

            if (digit % 2 == 0)
                evenSum += digit;
            else
                oddSum += digit;

            n /= 10;
        }

        if (evenSum % 4 == 0 || oddSum % 3 == 0)
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }

    return 0;
}