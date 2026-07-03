#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin >> n;

    vector<long long> nums(n);

    for (int i = 0; i < n; i++)
        cin >> nums[i];

    stack<int> st;
    long long area = 0;

    for (int i = 0; i <= n; i++) {

        while (!st.empty() && (i == n || nums[st.top()] >= nums[i])) {

            long long height = nums[st.top()];
            st.pop();

            long long width;

            if (st.empty())
                width = i;
            else
                width = i - st.top() - 1;

            area = max(area, height * width);
        }

        if (i != n)
            st.push(i);
    }

    cout << area;

    return 0;
}