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

        ll n,k,x;
        cin>>n>>k>>x;

        vector<ll>a(n);
        for(ll i=0;i<n;i++){
            cin>>a[i];
        }

        ll index=-1;

        sort(a.begin(),a.end());
        //so we will see how many we can add..wee will add in whereever we see the difference is a issue
        vector<ll> needed;
    for (ll i = 1; i < n; i++) {
        ll diff = a[i] - a[i - 1];
        if (diff > x) {
            ll students = (diff - 1) / x;
            needed.push_back(students);
        }
    }

    // 2. Sort gaps from smallest to largest so we fix the easiest ones first
    sort(needed.begin(), needed.end());

    // Initially, number of groups = 1 + number of broken gaps
    ll groups = needed.size() + 1;

    // 3. Bridge as many gaps as k allows
    for (ll i = 0; i < needed.size(); i++) {
        if (k >= needed[i]) {
            k -= needed[i];
            groups--; // Merging two groups reduces total groups by 1
        } else {
            break;
        }
    }

    cout << groups << "\n";

    return 0;
}

/*

Move-Item ".\B_Make_Almost_Equal_With_Mod.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

C_Stable_Groups.cpp 1539C

*/

/*
Move-Item -Force ".\B_Make_Almost_Equal_With_Mod.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

*/
