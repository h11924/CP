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
        ll n,m;
        cin>>n>>m;

        vector<ll>a(n);
        for(ll i=0;i<n;i++){
            cin>>a[i];
        }

        map<ll,ll>mp;
        for(ll i=0;i<n;i++){
            mp[a[i]%m]++;
        }

        //now we will count the stuff.
        ll ans=0;
        while(!mp.empty()){
            auto it = mp.begin();
            int x = it->first;
            int c1 = it->second;

            if (x == 0 || x * 2 == m) {
        ans += 1;
        mp.erase(x);
    } else {
        int p = m - x;
        int c2 = mp.count(p) ? mp[p] : 0;

        if (abs(c1 - c2) <= 1) ans += 1;
        else ans += abs(c1 - c2);

        mp.erase(x);
        if (mp.count(p)) mp.erase(p);
    }
        }

        cout<<ans<<endl;

    }

    return 0;
}

/*

Move-Item ".\B_M_Arrays.cpp.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

1497B

*/

/*
Move-Item -Force ".\B_Make_Almost_Equal_With_Mod.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

*/
