#include <bits/stdc++.h>
using namespace std;

// Codeforces 1343C - Alternating Subsequence (1200)
// Greedy: choose the largest value from each consecutive same-sign block.
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        long long best, sum = 0;
        cin >> best;
        for (int i = 1; i < n; ++i) {
            long long x;
            cin >> x;
            if ((x > 0) == (best > 0)) {
                best = max(best, x);
            } else {
                sum += best;
                best = x;
            }
        }
        sum += best;
        cout << sum << '\n';
    }
    return 0;
}
