#include <iostream>
using namespace std;

/*
Input format:
n W
w1 v1
w2 v2
...
Example:
3 50
10 60
20 100
30 120
*/

int main() {
    int n;
    long long W;
    if (!(cin >> n >> W)) return 0;
    vector<int> wt(n);
    vector<int> val(n);
    for (int i = 0; i < n; ++i) cin >> wt[i] >> val[i];

    // dp[j] = max value with capacity j
    vector<long long> dp(W+1, 0);

    for (int i = 0; i < n; ++i) {
        int w = wt[i];
        int v = val[i];
        // iterate backwards so each item is used at most once
        for (long long j = W; j >= w; --j) {
            dp[j] = max(dp[j], dp[j - w] + v);
        }
    }

    cout << dp[W] << "\n"; // maximum value for capacity W
    return 0;
}
