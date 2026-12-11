/*#include <bits/stdc++.h>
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

        vector<ll>plus(n);
        vector<ll>mul(n);

        for(ll i=0;i<n;i++){
            plus[i]=a[i]+x;
            mul[i]=a[i]*x;
        }

        //we stored all now we will travel through these and than check which ever is grater we will put that
        vector<ll>ans(n);
        vector<ll>final(n);
        for(ll i=0;i<n;i++){
            if(a[i]<plus[i] && a[i]<mul[i]){
                ans[i]=a[i];
                final[i]='-';
            }
            else if(plus[i]<a[i] && plus[i]<mul[i]){
                ans[i]=plus[i];
                final[i]='+';
            }else if(mul[i]<a[i] && mul[i]<plus[i]){
                ans[i]=mul[i];
                final[i]='*';
            }
        }

        if(is_sorted(ans)){
            for(ll i=0;i<n;i++){
                cout<<final[i];
            }cout<<endl;
        }else{
            cout<<-1<<endl;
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

        vector<ll>plus(n);
        vector<ll>mul(n);

        for(ll i=0;i<n;i++){
            plus[i]=a[i]+x;
            mul[i]=a[i]*x;
        }

        //we stored all now we will travel through these and than check which ever is grater we will put that
        vector<ll>ans(n);
        // CORRECTION 1: Changed vector<ll> to vector<char> so '-', '+', '*' print as characters instead of ASCII numbers
        vector<char>final(n);
        bool ok=true;

        for(ll i=0;i<n;i++){
            // CORRECTION 2: Track the previous chosen element so the array stays non-decreasing
            ll prev;
            if(i==0){
                prev=0;
            }else{
                prev=ans[i-1];
            }

            // CORRECTION 3: Sort the 3 options and pick the smallest one that is >= prev
            // (Your original if-else used strict '<' which failed when x=1, and always picked the global minimum instead of >= prev)
            vector<pair<ll,char>>v(3);
            v[0]={a[i],'-'};
            v[1]={plus[i],'+'};
            v[2]={mul[i],'*'};
            sort(v.begin(),v.end());

            bool found=false;
            for(ll j=0;j<3;j++){
                if(v[j].first>=prev){
                    ans[i]=v[j].first;
                    final[i]=v[j].second;
                    found=true;
                    break;
                }
            }

            if(found==false){
                ok=false;
                break;
            }
        }

        // CORRECTION 4: Pass .begin() and .end() iterators to is_sorted(), and check ok==true
        if(ok==true && is_sorted(ans.begin(),ans.end())){
            for(ll i=0;i<n;i++){
                cout<<final[i];
            }cout<<endl;
        }else{
            cout<<-1<<endl;
        }
    }
    
    return 0;
}