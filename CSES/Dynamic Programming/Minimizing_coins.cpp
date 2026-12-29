#include <bits/stdc++.h>
using namespace std;
 
const int INF = 1e9;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n;
    long long x;
    cin >> n >> x;
 
    vector<int> coins(n);
    for (int i = 0; i < n; i++) cin >> coins[i];
 
    vector<int> dp(x + 1, INF);
    dp[0] = 0;
 
    for (long long s = 1; s <= x; s++) {
        for (int j = 0; j < n; j++) {
            if (coins[j] <= s) {
                int cand = dp[s - coins[j]];
                if (cand != INF && cand + 1 < dp[s]) {
                    dp[s] = cand + 1;
                }
            }
        }
    }
 
    cout << (dp[x] >= INF ? -1 : dp[x]) << "\n";
    return 0;
}