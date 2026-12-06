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

        map<ll,ll> mp;
        for(ll i=0;i<n;i++){
            ll x;
            cin>>x;
            mp[x]++;
        }

        ll ans=0;
        /*for(auto &[val, freq]: mp){
            ans=max(anss,fre[i]-freq[i-1]);
        }*/
        for(auto &it : mp){
            ll val = it.first;
            ll freq = it.second;
            ans += max(0LL, freq - mp[val - 1]);
        }

        cout<<ans<<endl;
    }
    
    return 0;
}


/*

Move-Item ".\D_Matryoshkas.cpp" ".\1200\D_Matryoshkas.cpp"
git add "1200/D_Matryoshkas.cpp"
git commit -m "D_Matryoshkas.cpp"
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
