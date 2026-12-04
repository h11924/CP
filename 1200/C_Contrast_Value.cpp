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

        if(n==1){
            cout<<1<<"\n";
            continue;
        }
        /*else if(n==2){
            cout<<2<<"\n";
            continue;
        }

        //so we want only the unique ones right
        set<ll>s;
        for(ll i=0;i<n;i++){
            s.insert(a[i]);
        }
        //so we have only the unique ones
        vector<ll>unique(s.begin(),s.end());
        ll ans=2;
        for(ll i=1;i<unique.size()-1;i++){
            if(unique[i]>unique[i+1] && unique[i]>unique[i-1] || unique[i]<unique[i+1] && unique[i]<unique[i-1]){
                ans++;
            }
        }
        cout<<ans<<"\n";
    }
    
    return 0;*/
    

    vector<ll> unique;
        unique.push_back(a[0]);
        for (ll i = 1; i < n; i++) {
            if (a[i] != a[i - 1]) {
                unique.push_back(a[i]);
            }
        }

        if (unique.size() == 1) {
            cout << 1 << "\n";
            continue;
        }

        ll ans = 2;
        for (ll i = 1; i < (ll)unique.size() - 1; i++) {
            if ((unique[i] > unique[i + 1] && unique[i] > unique[i - 1]) ||
                (unique[i] < unique[i + 1] && unique[i] < unique[i - 1])) {
                ans++;
            }
        }
        cout << ans << "\n";
}}


/*

Move-Item ".\C_Contrast_Value.cpp" ".\1200\C_Contrast_Value.cpp"
git add "1200/C_Contrast_Value.cpp"
git commit -m "C_Contrast_Value.cpp"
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