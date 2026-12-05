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
        for(ll i=0;i<n;i++){
            cin>>a[i];
        }

        ll min=1;
        ll max=n;

        ll r=n-1;
        ll l=0;

        vector<ll> ans={-1,-1};

        while(l<r){
            if(a[l]!=max && a[l]!=min && a[r]!=max && a[r]!=min){
                ans={l+1,r+1};
                break;
            }
            else if(a[l]==min){
                l++;
                min++;
            }else if(a[l]==max){
                l++;
                max--;
            }else if(a[r]==min){
                r--;
                min++;
            }else{
                r--;
                max--;
            }
    }

    if(ans[0]==-1){
        cout<<-1<<endl;
    }else{
        cout<<ans[0]<<" "<<ans[1]<<endl;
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
Move-Item -Force ".\C_Dora_and_Search.cpp" ".\1200\C_Dora_and_Search.cpp"
git add "1200/C_Dora_and_Search.cpp"
git commit -m "C_Dora_and_Search.cpp"
git pull --rebase origin master
git push origin master

*/