#include <bits/stdc++.h>
using namespace std;
using int64 = long long;
using i128 = __int128_t;
using u128 = __uint128_t;

i128 sumDigitsUpTo(long long N) {
    if (N < 0) return 0;
    i128 res = 0;
    long long factor = 1;
    while (factor <= N) {
        long long higher = N / (factor * 10);
        int cur = (N / factor) % 10;
        long long lower = N % factor;
        // higher * 45 * factor
        res += (i128)higher * 45 * factor;
        // partial sums for digits smaller than cur: (cur*(cur-1)/2) * factor
        res += (i128)(cur * (cur - 1) / 2) * factor;
        // contribution of current digit for the last partial run:
        res += (i128)cur * (lower + 1);
        if (factor > (long long)9e18 / 10) break; // safety
        factor *= 10;
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if(!(cin >> t)) return 0;
    vector<long long> pow10(20);
    pow10[0] = 1;
    for (int i = 1; i < 20; ++i) pow10[i] = pow10[i-1] * 10LL;

    while (t--) {
        long long k; cin >> k;
        i128 ans = 0;
        for (int d = 1; d <= 18 && k > 0; ++d) {
            long long start = (d == 1 ? 1LL : pow10[d-1]);
            long long cnt = 9LL * pow10[d-1];
            // digits in this group:
            // careful: cnt * d might overflow 64-bit? Here d<=18 and cnt <=9e17 so cnt*d <= ~1.6e19 > 9e18.
            // But k <= 1e15, so we can cap digits_in_group by a large value safe to compare with k.
            // We'll compute using i128 to be safe.
            i128 digits_in_group = (i128)cnt * d;
            if ((i128)k >= digits_in_group) {
                long long end = start + cnt - 1;
                i128 sumRange = sumDigitsUpTo(end) - sumDigitsUpTo(start - 1);
                ans += sumRange;
                k -= (long long)digits_in_group; // digits_in_group <= 9e18 but k <=1e15 so safe cast
            } else {
                // partial group
                long long m = k; // digits to take from this group
                long long full_numbers = m / d; // how many full numbers
                long long rem = m % d;
                if (full_numbers > 0) {
                    long long end = start + full_numbers - 1;
                    i128 sumRange = sumDigitsUpTo(end) - sumDigitsUpTo(start - 1);
                    ans += sumRange;
                }
                if (rem > 0) {
                    long long nextNum = start + full_numbers;
                    string s = to_string(nextNum);
                    for (int i = 0; i < (int)rem; ++i) ans += (s[i] - '0');
                }
                k = 0;
            }
        }
        // print ans (i128) safely
        // convert to string
        bool neg = false;
        i128 tmp = ans;
        if (tmp < 0) { neg = true; tmp = -tmp; }
        string out;
        if (tmp == 0) out = "0";
        else {
            while (tmp > 0) {
                int digit = (int)(tmp % 10);
                out.push_back('0' + digit);
                tmp /= 10;
            }
            if (neg) out.push_back('-');
            reverse(out.begin(), out.end());
        }
        cout << out << '\n';
    }
    return 0;
}
