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

        //lets make a hahsmap of this
        //vector<char>mp(16)={'A','W','B','W','W','B','W','W','B','W','W','B','W','W','B','W'};
        vector<char>mp={'A','W','B','W','W','B','W','W','B','W','W','B','W','W','B','W'};
        //NOW LOOK AT THE FIRST W 
        /*bool found=false;
        for(ll i=0;i<n;i++){
            ll s=a[i];
            if(mp[s]=='W'){
                cout<<a[i]<<endl;
                found=true;
                break;
            }
        }
        if(found==false){
            cout<<-1<<endl;
        }*/
       ll ans = LLONG_MAX;
        for(ll i=0;i<n;i++){
            ll s=a[i];
            if(mp[s]=='W'){
                // CHANGE 3: Keep updating 'ans' with the smallest valid white locker found so far (don't break early)
                ans = min(ans, a[i]);
            }
        }
        
        // CHANGE 4: If 'ans' was never updated, no white locker was found
        if(ans == LLONG_MAX){
            cout<<-1<<endl;
        } else {
            cout<<ans<<endl;
        }
        
    }
    
    return 0;
}


/*

Move-Item ".\B_Make_Almost_Equal_With_Mod.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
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