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

        vector<string> a(n);
        for (ll i = 0; i < n; i++) {
            cin >> a[i];
        }

        ll ans=0;
        for(ll i=0;i<n/2;i++){
            for(ll j=0;j<(n+1)/2;j++){
                int ones = (a[i][j] - '0')
                         + (a[j][n - 1 - i] - '0')
                         + (a[n - 1 - i][n - 1 - j] - '0')
                         + (a[n - 1 - j][i] - '0');

                ans += min(ones, 4 - ones);

            }
        }

        cout<<ans<<endl;
    }
    
    return 0;
}


/*

Move-Item ".\E_Mirror_Grid.cpp" ".\1200\E_Mirror_Grid.cpp"
git add "1200/E_Mirror_Grid.cpp"
git commit -m "E_Mirror_Grid.cpp"
git pull --rebase origin master
git push origin master

1703E

*/

