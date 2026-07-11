#include <iostream>
#include <cmath>
using namespace std;

int inverse(int n) {
    int pos = 1;
    int ans = 0;

    while (n > 0) {
        int digit = n % 10;
        ans += pos * pow(10, digit - 1);
        pos++;
        n /= 10;
    }

    return ans;
}

int main() {
    int n;
    cin >> n;

    cout << inverse(n);

    return 0;
}