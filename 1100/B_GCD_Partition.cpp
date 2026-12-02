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
        cin >>n;

        vector<ll> a(n);
        for(ll i=0;i<n;i++) {
            cin >> a[i];
        }

        vector<ll>prefix(n);
        prefix[0] = a[0];
        for(ll i=1;i<n;i++) {
            prefix[i] = prefix[i-1] + a[i];
        }

        ll max_gcd = 0;

        //so now we know the partion we are doing is k=2
        for (ll i=1;i<n;i++){
            ll sum1=prefix[i-1];
            ll sum2=prefix[n-1]-sum1;
            ll gcd = __gcd(sum1,sum2);
            max_gcd = max(max_gcd,gcd);
        }

        cout<<max_gcd<<"\n";
    }
    
    return 0;
}


/*

Move-Item ".\B_GCD_Partition.cpp" ".\1100\B_GCD_Partition.cpp"
git add "1100/B_GCD_Partition.cpp"
git commit -m "B_GCD_Partition.cpp"
git pull --rebase origin master
git push origin master

*/