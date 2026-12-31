// Codeforces 455A - Boredom
// Problem: https://codeforces.com/problemset/problem/455/A
// Approach: Dynamic programming with a frequency array.
// Time: O(n + m), Space: O(m), where m = maximum input value.

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    const int MAX_A = 100000;
    vector<long long> freq(MAX_A + 1, 0);
    int maxValue = 0;

    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        ++freq[x];
        maxValue = max(maxValue, x);
    }

    // dp[i] is the maximum score using values from 1 through i.
    vector<long long> dp(maxValue + 1, 0);
    dp[1] = freq[1];

    for (int i = 2; i <= maxValue; ++i) {
        // Skip i, or take every occurrence of i and skip i-1.
        long long skip = dp[i - 1];
        long long take = 1LL * i * freq[i] + dp[i - 2];
        dp[i] = max(skip, take);
    }

    cout << dp[maxValue] << '\n';
    return 0;
}
