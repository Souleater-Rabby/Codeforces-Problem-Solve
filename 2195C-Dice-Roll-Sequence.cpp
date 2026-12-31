#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n; cin >> n;
    vector<int> dp(7, 0), next_dp(7);

    for (int i = 0; i < n; i++) {
        int val; cin >> val;
        fill(next_dp.begin(), next_dp.end(), 1e9);
        for (int j = 1; j <= 6; j++) {
            int cost = (val == j) ? 0 : 1;
            for (int k = 1; k <= 6; k++) {
                if (k != j && k + j != 7) {
                    next_dp[j] = min(next_dp[j], dp[k] + cost);
                }
            }
        }
        dp = next_dp;
    }
    cout << *min_element(dp.begin() + 1, dp.end()) << "\n";
}

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int t; cin >> t;
    while (t--) solve();
    return 0;
}

