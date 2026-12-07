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
    // cin >> tc;
    while (tc--) solve();
    return 0;
}

void solve() {
    int n, k;
    vector<pii> v;
    cin >> n >> k;
    for (int i = 0; i < n; i++) {
        int s, t;
        cin >> s >> t;
        v.pb({s, t});
    }
    sort(v.begin(), v.end(), [](auto a, auto b) {
        auto [s1, t1] = a;
        auto [s2, t2] = b;
        if (s1 != s2) {
            return s1 > s2;
        }
        return t1 < t2;
    });
}
