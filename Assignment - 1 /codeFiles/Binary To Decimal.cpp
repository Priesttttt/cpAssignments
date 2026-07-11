#include <iostream>
using namespace std;

int binaryToDecimal(long long n) {
    int ans = 0;
    int power = 1;

    while (n > 0) {
        int digit = n % 10;
        ans += digit * power;
        power *= 2;
        n /= 10;
    }

    return ans;
}

int main() {
    long long n;
    cin >> n;

    cout << binaryToDecimal(n);

    return 0;
}