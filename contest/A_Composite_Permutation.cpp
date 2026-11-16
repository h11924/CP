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
        ll n;
        cin>>n;



        if(n<4){
            cout<<-1<<"\n";
            continue;
        }
        vector<<ll>> ans(n);
       
            
            ans[0]=4;
            ans[3]=1;

            for(ll i=1;i<n;i++){
                if(i==3) continue;
                ans[i]=i+1;
         }


        for(ll i=0;i<n;i++){
            cout<<ans[i]<<" ";
        }
    }
    
    return 0;
}


/*

Move-Item ".\A_Composite_Permutaion.cpp" ".\1000\A_Composite_Permutaion.cpp"
git add "1000/A_Composite_Permutaion.cpp"
git commit -m "A_Composite_Permutation.cpp"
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

int main() {
    fast_io();
    
    int t = 1;
    cin >> t;
    
    while (t--) {
        ll n;
        cin >> n;

        if (n < 4) {
            cout << -1 << "\n";
            continue;
        }

        vector<ll> ans(n);
        ans[0] = 4;
        ans[3] = 1;

        for (ll i = 1; i < n; i++) {
            if (i == 3) continue;
            ans[i] = i + 1;
        }

        for (ll i = 0; i < n; i++) {
            cout << ans[i] << " ";
        }
        cout << "\n";
    }
    
    return 0;
}