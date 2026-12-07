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
    int n, m;
    cin >> n >> m;

    vector<string> v(n);
    for (auto& i : v) cin >> i;

    int ans = INF;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            int sum = 0;
            for (int k = 0; k < m; k++) {
                sum += abs(v[i][k] - v[j][k]);
            }
            ans = min(sum, ans);
        }
    }
    cout << ans << nl;
}
