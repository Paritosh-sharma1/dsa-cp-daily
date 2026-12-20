#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

using ll = long long;
using vl = vector<ll>;
using vvl = vector<vl>;

ll rec(int i, int prev, const vvl& gain, vvl& dp) {
    int n = (int)gain.size();
    if (i == n) return 0;
    if (dp[i][prev] != -1) return dp[i][prev];

    ll ans = 0;
    for (int act = 0; act < 3; act++) {
        if (act != prev) {
            ans = max(ans, gain[i][act] + rec(i + 1, act, gain, dp));
        }
    }
    return dp[i][prev] = ans;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    vvl gain(n, vl(3));
    for (int i = 0; i < n; i++) {
        cin >> gain[i][0] >> gain[i][1] >> gain[i][2];
    }

    // prev = 3 means no activity chosen yet (before day 0)
    vvl dp(n, vl(4, -1));
    cout << rec(0, 3, gain, dp) << '\n';

    return 0;
}