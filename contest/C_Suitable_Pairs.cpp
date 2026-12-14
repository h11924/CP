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
    vll a(n);
    for (ll i = 0; i < n; i++) {
        cin >> a[i];
    }

    map<ll, ll> last_pos;
    map<ll, vll> pos;

    ll L = 0;
    ll ans = 0;

    for (ll j = 0; j < n; j++) {
        if (pos.count(a[j])) {
            vll &v = pos[a[j]];
            ll idx = lower_bound(v.begin(), v.end(), L - 1) - v.begin();
            ans += (ll)v.size() - idx;
        }

        if (last_pos.count(a[j]) && last_pos[a[j]] >= L) {
            L = last_pos[a[j]] + 1;
        }

        last_pos[a[j]] = j;
        pos[a[j]].push_back(j);
    }

    cout << ans << endl;
    }
    
    return 0;
}


/*

Move-Item ".\C_Suitable_Pairs.cpp" ".\contest\C_Suitable_Pairs.cpp"
git add "contest/C_Suitable_Pairs.cpp"
git commit -m "C_Suitable_Pairs.cpp"
git pull --rebase origin master
git push origin master

*/

/*
Move-Item -Force ".\B_Make_Almost_Equal_With_Mod.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

*/