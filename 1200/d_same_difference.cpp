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
        cin>>n;

        vector<ll>a(n);
        for(ll i=0;i<n;i++){
            cin>>a[i];
        }

        vector<ll>b(n);
        for(ll i=0;i<n;i++){
            b[i]=(i+1)-a[i];
        }

        //so we have the difference we need to find the occurance of all
        map<ll,ll> mp;
        for(ll i=0;i<n;i++){
            mp[b[i]]++;
        }
        //so mp.second is having the frequency
        ll ans=0;
        /*for( auto &[val,freq] :mp){
            ans+=(freq*(freq-1))/2;
        }*/
        for (auto &p : mp) {
    ll freq = p.second;
    ans += (freq * (freq - 1)) / 2;
}

        cout<<ans<<endl;

    }

    return 0;
}

/*

Move-Item ".\D_Same_Differences.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

D_Same_Differences.cpp 1520D

*/

/*
Move-Item -Force ".\B_Make_Almost_Equal_With_Mod.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

*/
