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

    ll n,q;
    cin>>n>>q;

    vector<pair<ll,ll>>a(n);
    ll sum=0;
    for(ll i=0;i<n;i++){
        ll val;
        cin>>val;
        a[i].first=val;
        a[i].second=0;
        sum+=val;

    }
    pair<ll,ll> global={0,-1};

    for(ll step=1;step<=q;step++){
        ll t;
        cin>>t;

        if(t==1){
            ll i,x;
            cin>>i>>x;
            i--;
            if(global.second > a[i].second){
                sum=(sum-global.first )+x;//when the global is updated
            }else{
                sum=(sum-a[i].first)+x;//when is global is updated
            }
            a[i].first=x;
            a[i].second=step;

            //but we want to see what we are subracting

        }else{
            ll x;
            cin>>x;

            global={x,step};
            sum=x*n;

        }
        cout<<sum<<endl;

    }

    return 0;
}

/*

Move-Item ".\B_Stone_Age_Problem.cpp" ".\1200\B_Stone_Age_Problem.cpp"
git add "1200/B_Stone_Age_Problem.cpp"
git commit -m "B_Stone_Age_Problem.cpp"
git pull --rebase origin master
git push origin master

1679B

*/
