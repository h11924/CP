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
        ll n,a,b;
        cin>>n>>a>>b;

        ll ans=INT_MIN;

        for(ll i=1;i<=n;i++){
            ans=max(ans,min(abs(i-a),abs(i-b)));

        }

        cout<<ans<<endl;
    }

    return 0;
}

/*

Move-Item ".\A_Nearest_Exit.cpp" ".\contest\A_Nearest_Exit.cpp"
git add "contest/A_Nearest_Exit.cpp"
git commit -m "A_Nearest_Exit.cpp"
git pull --rebase origin master
git push origin master

*/
