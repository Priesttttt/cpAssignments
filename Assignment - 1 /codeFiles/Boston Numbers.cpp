#include <iostream>
using namespace std;

int digitSum(int n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main() {
    int n;
    cin >> n;

    int original = n;
    int sum1 = digitSum(n);
    int sum2 = 0;
    bool composite = false;

    for (int i = 2; i * i <= n; i++) {
        while (n % i == 0) {
            sum2 += digitSum(i);
            n /= i;
            composite = true;
        }
    }

    if (n > 1) {
        if (n != original)
            composite = true;
        sum2 += digitSum(n);
    }

    if (composite && sum1 == sum2)
        cout << 1;
    else
        cout << 0;

    return 0;
}