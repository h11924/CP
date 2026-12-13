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

    const int MOD = 1e9 + 7;
    
    int t = 1;
    cin >> t;
    
    while (t--) {
        ll n,k;
        cin>>n>>k;

        long long ans = 1;
        for (int i = 0; i < k; i++) {
            ans = (ans * n) % MOD;
        }

        cout<<ans<<endl;
    }
    
    return 0;
}


/*

Move-Item ".\B_AND_0_Sum_Big.cpp" ".\1200\B_AND_0_Sum_Big.cpp"
git add "1200/B_AND_0_Sum_Big.cpp"
git commit -m "B_AND_0_Sum_Big.cpp"
git pull --rebase origin master
git push origin master

B_AND_0_Sum_Big.cpp 
1514B
*/

/*
Move-Item -Force ".\B_Make_Almost_Equal_With_Mod.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

*/