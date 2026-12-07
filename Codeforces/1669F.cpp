#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define pb push_back
#define berak break
#define Bismillah ios_base::sync_with_stdio(false);
#define AC cin.tie(nullptr);

constexpr char nl = '\n';
constexpr int MOD = 1e9 + 7;
constexpr int INF = 1e9;
constexpr int MAX_N = 1005;

void solve();

int main() {
    Bismillah AC;
    int tc = 1;
    cin >> tc;
    while (tc--) solve();
    return 0;
}

void solve() {
    int n;
    cin >> n;
    vector<ll> v(n);
    for (auto& i : v) cin >> i;
    ll ans = 0;
    ll l = 0, r = n - 1;
    ll suml = v[l], sumr = v[r];
    while (l < r) {
        if (suml == sumr) {
            ans = max(ans, l + n - r + 1);
            l++;
            if (l < r) suml += v[l];
        } else if (suml < sumr) {
            l++;
            suml += v[l];
        } else {
            r--;
            sumr += v[r];
        }
    }
    cout << ans << nl;
}
