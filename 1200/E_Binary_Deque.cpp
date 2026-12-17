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
        ll n,k;
        cin>>n>>k;
        vector<ll> a(n);
        for(ll i=0;i<n;i++){
            cin>>a[i];

        }
        ll ans=-1;
        //so we need to find the longest subarray with sum=k
        ll l=0;
        ll r=0;
        ll sum=0;

        while(r<n){
            sum+=a[r];
            while(sum>k){
                sum-=a[l];
                l++;
            }
            if(sum==k){
                ans=max(ans,r-l+1);
            }
            r++;

        }
        if (ans == -1) cout << -1 << endl;
        else cout << n - ans << endl;
    }
    
    return 0;
}


/*

Move-Item ".\E_Binary_Deque.cpp" ".\1200\E_Binary_Deque.cpp"
git add "1200\E_Binary_Deque.cpp"
git commit -m "E_Binary_Deque.cpp"
git pull --rebase origin master
git push origin master

1692E

*/

