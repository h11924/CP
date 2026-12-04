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

        vector<vector<ll>> cols(m, vector<ll>(n));
    for (ll i = 0; i < n; i++) {
        for (ll j = 0; j < m; j++) {
            cin >> cols[j][i];
        }//here we are putting the columns in place of rows and rows in place of columns for easy computation
    }

    ll ans = 0;
    for (ll j = 0; j < m; j++) {//travel through each column 
        sort(cols[j].begin(), cols[j].end());//sort them 
        for (ll i = 0; i < n; i++) {//now we are travling in the sorted row and on each appling this formula
            ans += cols[j][i] * (2 * i - n + 1);
        }
    }

    cout << ans << "\n";
        

        
    }
    
    return 0;
}


/*

Move-Item ".\B_Playing_in_a_Casino.cpp" ".\1200\B_Playing_in_a_Casino.cpp"
git add "1200/  B_Playing_in_a_Casino.cpp"
git commit -m "B_Playing_in_a_Casino.cpp"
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