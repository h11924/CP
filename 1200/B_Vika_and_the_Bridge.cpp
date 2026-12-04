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

        vector<ll>a(n);
        for(ll i=0;i<n;i++){
            cin>>a[i];
        }

        //now lets make a array of k where we are storing teh last seen of all of these 
        //the array here is one based so we will follow i+1

        vector<ll>last_seen(k+1,-1);

        //vector<ll>gap(n);
        //here we will store the last seen of all the k
        vector<vector<ll>> gap(k + 1);

        for(ll i=0;i<n;i++){
            //gap.push_back(i-last_seen[a[i]]);
            gap[a[i]].push_back(i - last_seen[a[i]] - 1);
            last_seen[a[i]] = i;
        }

        for (ll c = 1; c <= k; c++) {
    gap[c].push_back(n - last_seen[c] - 1);
}

        /*sort(gap.begin(),gap.end());
        ll ans1=gap[0]/2;
        ll ans2=gap[1];

        ll ans=max(ans1,ans2);
        cout<<ans<<"\n";*/

        ll ans = n;
for (ll c = 1; c <= k; c++) {
    sort(gap[c].rbegin(), gap[c].rend());
    ll ans1 = gap[c][0] / 2;
    ll ans2 = (gap[c].size() > 1) ? gap[c][1] : 0;
    ans = min(ans, max(ans1, ans2));
}
cout << ans << "\n";
    }
    
    return 0;
}


/*

Move-Item ".\B_Vika_and_the_Bridge.cpp" ".\1200\B_Vika_and_the_Bridge.cpp"
git add "1200\B_Vika_and_the_Bridge.cpp"
git commit -m "B_Vika_and_the_Bridge.cpp"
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