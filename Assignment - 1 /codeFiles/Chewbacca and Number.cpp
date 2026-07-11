#include <iostream>
#include <string>
using namespace std;

int main() {
    string num;
    cin >> num;

    for (int i = 0; i < num.size(); i++) {
        int digit = num[i] - '0';
        int inverted = 9 - digit;

        // Don't make the first digit zero
        if (i == 0 && inverted == 0)
            continue;

        if (inverted < digit)
            num[i] = inverted + '0';
    }

    cout << num;

    return 0;
}