#include <bits/stdc++.h>
using namespace std;
using int64 = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // precompute powers of 3 (enough for n <= 1e9)
    const int MAXE = 40;
    vector<int64> p(MAXE+1, 0);
    p[0] = 1;
    for (int i = 1; i <= MAXE; ++i) p[i] = p[i-1] * 3LL;

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int64 n, k;
        cin >> n >> k;

        // quick shortcut: if we can use n deals of 1-melon, that's minimal cost = 3*n
        if (k >= n) {
            cout << 3LL * n << '\n';
            continue;
        }

        // build freq by base-3 digits
        vector<int64> freq(MAXE+1, 0);
        int idx = 0;
        int64 tmp = n;
        while (tmp > 0) {
            freq[idx++] = tmp % 3;
            tmp /= 3;
        }

        // initial deals and cost
        int64 deals = 0;
        long long ans = 0;
        for (int i = 0; i <= MAXE; ++i) {
            if (!freq[i]) continue;
            deals += freq[i];
            if (i == 0) {
                ans += freq[i] * 3LL;
            } else {
                // C(i) = 3^(i+1) + i * 3^(i-1)
                ans += freq[i] * (p[i+1] + (int64)i * p[i-1]);
            }
        }

        if (deals > k) {
            cout << -1 << '\n';
            continue;
        }

        // Greedily split from high exponents down (batch splits)
        for (int i = MAXE; i >= 1 && deals < k; --i) {
            if (freq[i] == 0) continue;
            // each split of one freq[i] -> freq[i]-=1, freq[i-1]+=3, deals += 2, ans -= p[i-1]
            int64 canDo = min(freq[i], (k - deals) / 2); // floor((k-deals)/2) splits max
            if (canDo <= 0) continue;
            freq[i] -= canDo;
            freq[i-1] += canDo * 3LL;
            deals += canDo * 2LL;
            ans -= canDo * p[i-1]; // saving = 3^{i-1} per split
        }

        cout << ans << '\n';
    }
    return 0;
}
