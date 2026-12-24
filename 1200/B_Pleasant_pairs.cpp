#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using pll = pair<long long, long long>;
using vi = vector<int>;
using vll = vector<long long>;

void fast_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

void solve() {

}

int main() {
    fast_io();

    int t = 1;
    cin >> t;

    while (t--) {
        ll n;
    cin >> n;

    // 1-based indexing so indices match i + j directly
    vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        cin >> a[i];
    }

    ll ans = 0;

    for (ll i = 1; i <= n; i++) {
        // Test multiples of a[i]: a[i]*1, a[i]*2, a[i]*3, ...
        for (ll multiple = a[i]; multiple <= 2 * n; multiple += a[i]) {

            // Calculate the exact index j directly (NO searching!)
            ll j = multiple - i;

            // Check if j is a valid index after i, and verify the condition
            if (j > i && j <= n && a[i] * a[j] == i + j) {
                ans++;
            }
        }
    }

    cout << ans << "\n";

    }

    return 0;
}

/*

Move-Item ".\B_Make_Almost_Equal_With_Mod.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

B_Pleasant_Pairs.cpp 1541B

*/

/*
Move-Item -Force ".\B_Make_Almost_Equal_With_Mod.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

*/
