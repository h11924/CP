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

bool solve(vector<ll> a, ll ans) {
    set<ll>s;
    for(ll i=0;i<a.size();i++){
            ll rem=a[i]%ans;
            s.insert(rem);
        }
        if(s.size()==2){
            return true;
        }else{
            return false;
        }

}
    


int main() {
    fast_io();
    
    int t = 1;
    cin >> t;
    
    while (t--) {
        ll n;
        cin >> n;

        vector<ll> a(n);
        for(ll i = 0; i < n; i++) {
            cin >> a[i];
        }

        ll ans=2;
   

        while (!solve(a, ans)) {
            ans = ans * 2;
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

*/