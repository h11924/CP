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

        if(is_sorted(a.begin(),a.end())){
            cout<<0<<endl;
            continue;
        }
        if(a[n-2]>a[n-1]){
            //we want the last one to be max but its ulta
            //not possible
            cout<<-1<<endl;
        }else{
            ll diff=a[n-2]-a[n-1];
            if(diff <= a[n-2]){
                // FIX 2: print number of operations (n - 2) instead of modifying a[i]
                cout<<n-2<<endl;
                for(ll i=1;i<=n-2;i++){
                    // FIX 3: print the 3 1-based indices (x, y, z) instead of array elements
                    cout<<i<<" "<<n-1<<" "<<n<<endl;
                }
            }else{
                // FIX 4: added else case for when diff > a[n-2] (and array wasn't sorted)
                cout<<-1<<endl;
            }

        }

    }

    return 0;
}

/*

Move-Item ".\C_Differntial_Sorting.cpp" ".\1200\C_Differntial_Sorting.cpp"
git add "1200/C_Differntial_Sorting.cpp"
git commit -m "C_Differntial_Sorting.cpp"
git pull --rebase origin master
git push origin master

1635C

*/

/*
Move-Item -Force ".\B_Make_Almost_Equal_With_Mod.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

*/
