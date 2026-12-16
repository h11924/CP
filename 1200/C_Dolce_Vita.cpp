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
        ll n,x;
        cin>>n>>x;

        vector<ll>a(n);
        for(ll i=0;i<n;i++){
            cin>>a[i];
        }
        sort(a.begin(), a.end());
        vector<ll>presum(n);
        presum[0]=a[0];
        for(ll i=1;i<n;i++){
            presum[i]=a[i]+presum[i-1];
        }

        ll total=0;//for all this is out finl answer
        //each presum here is having a count of how many cost are we spending to buy till here

    //now we travel till the cost and now we do binary search to look for the answer
    //n we want to see that till how many days we can buy this if our prices is x
    for(ll i=0;i<n;i++){
        ll low=1;
        ll high=1e9+5;

        //what do we actually want to test
        //we want to test days
        //for i=0....price on day 1 than 2,than 3,than 4,than 5
        ll ans=0;
        while(low<=high){
            ll mid=(low+high)/2;
            //so we got a day mid
            //we need to check how many can we buy
            //presum[i]+days ..is the cost of that day
            //ll canbuy=presum[i]+mid;
            ll canbuy = presum[i] + (i + 1) * (mid - 1);
            if(canbuy<=x){
                //we can buy more
                ans=mid;
                low=mid+1;
            }else{
                high=mid-1;
            }

        }total += ans;

    }cout<<total<<endl;

}

    return 0;
}

/*

Move-Item ".\C_Dolca_Vita.cpp" ".\1200\C_Dolca_Vita.cpp"
git add "1200/C_Dolca_Vita.cpp"
git commit -m "C_Dolca_Vita.cpp"
git pull --rebase origin master
git push origin master

1671C

*/

/*
Move-Item -Force ".\B_Make_Almost_Equal_With_Mod.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

*/
