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

        vector<pair<ll,ll>>a(n);
        /*for(ll i=0;i<n;i++){
            a.first=a[i];
            a.second=i+1;
        }*/

        for(ll i=0;i<n;i++){
    cin>>a[i].first;
    a[i].second=i+1;
}

        //sort(a.begin(),a.end());
        sort(a.rbegin(),a.rend());
        ll ans = abs(1 - a[0].second);
        for(ll i=1;i<n;i++){
            //ans+=(a[i-1].second - a[i].second);
            ans += abs(a[i-1].second - a[i].second);
        }

        cout<<ans<<endl;
        
    }
    
    return 0;
}


/*

Move-Item ".\B_Banana_Boxes.cpp" ".\contest\B_Banana_Boxes.cpp"
git add "contest/B_Banana_Boxes.cpp"
git commit -m "B_Banana_Boxes.cpp"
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