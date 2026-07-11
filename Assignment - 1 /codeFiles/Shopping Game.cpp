#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int m, n;
        cin >> m >> n;

        int turn = 1;
        int a = 0, h = 0;

        while (true) {
            if (turn % 2 == 1) {
                if (a + turn > m) {
                    cout << "Harshit" << endl;
                    break;
                }
                a += turn;
            } else {
                if (h + turn > n) {
                    cout << "Aayush" << endl;
                    break;
                }
                h += turn;
            }

            turn++;
        }
    }

    return 0;
}