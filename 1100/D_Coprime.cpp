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

        vector<ll> a(n);
        for(ll i=0;i<n;i++) {
            cin>>a[i];
        }

        vector<ll> all(1001,-1);
        for(ll i=n-1;i>=0;i--){
            //so here we will look at the max numbers of all and store it here
            if(all[a[i]]==-1){
                all[a[i]]=i+1;
            }

        }

        //now we have the last index off all the eelemnst 
        ll ans=-1;
        for(ll i=0;i<=1000;i++){
            if(all[i] == -1) continue;
            for(ll j=i;j<=1000;j++){
                if(__gcd(i,j)==1 && all[i]!=-1 && all[j]!=-1){
                    ans=max(ans,all[i]+all[j]);
                }
            }
        }
        cout<<ans<<"\n";
    }
    
    return 0;
}


/*

Move-Item ".\D_Coprime.cpp" ".\1100\D_Coprime.cpp"
git add "1100/D_Coprime.cpp"
git commit -m "D_Coprime.cpp"
git pull --rebase origin master
git push origin master

*/