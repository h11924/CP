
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

ll binarysearch(const vector<ll>& prefix, const vector<ll>& prefix_sum, ll k) {
    ll high = prefix.size() - 1;
    ll low = 0;
    ll ans = 0;
    while (low <= high) {
        ll mid = (low + high) / 2;
        if (prefix[mid] <= k) {
            ans = prefix_sum[mid];
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    return ans;
}

int main() {
    fast_io();
    
    int t = 1;
    cin >> t;
    
    while (t--) {
        ll n;
        cin >> n;

        ll q;
        cin >> q;

        vector<ll> a(n);
        for (ll i = 0; i < n; i++) {
            cin >> a[i];
        }

        vector<ll> query(q);
        for (ll i = 0; i < q; i++) {
            cin >> query[i];
        }

        vector<ll> prefix(n);
        vector<ll> prefix_sum(n);
        prefix[0] = a[0];
        prefix_sum[0] = a[0];
        for (ll i = 1; i < n; i++) {
            prefix[i] = max(prefix[i - 1], a[i]);
            prefix_sum[i] = prefix_sum[i - 1] + a[i];
        }

        for (ll i = 0; i < q; i++) {
            ll k = query[i];
            ll ans = binarysearch(prefix, prefix_sum, k);
            cout << ans << " ";
        }
        cout << endl;
    }
    
    return 0;
}

/*
Move-Item ".\E_Scuza.cpp" ".\1200\E_Scuza.cpp"
git add "1200/E_Scuza.cpp"
git commit -m "E_Scuza.cpp"
git pull --rebase origin master
git push origin master
*/

/*
Move-Item -Force ".\E_Scuza.cpp" ".\1200\E_Scuza.cpp"
git add "1200/E_Scuza.cpp"
git commit -m "E_Scuza.cpp"
git pull --rebase origin master
git push origin master
*/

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

ll binarysearch(const vector<ll>& query,vector<ll>prefix, ll k) {
    ll high = prefix.size() - 1;
    ll low=0;
    ll ans=-1;
    /*while(low<=high){
        ll mid=(low+high)/2;
        if(prefix[mid]<=k){
            ans= mid+1;
            high=mid-1;
            
        }
        else if(prefix[mid]<k){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    while (low <= high) {
        ll mid = low + (high - low) / 2;
        if (prefix[mid] <= k) {
            ans = mid;       // Valid step; try going further right
            low = mid + 1;
        } else {
            high = mid - 1;  // Too tall; look left
        }
    }
    return idx;

    return ans;
}

int main() {
    fast_io();
    
    int t = 1;
    cin >> t;
    
    while (t--) {
        ll n;
        cin>>n;

        ll q;
        cin>>q;

        vector<ll> a(n);
        for(ll i=0;i<n;i++){
            cin>>a[i];
        }

        vector<ll> query(q);
        for(ll i=0;i<q;i++){
            cin>>query[i];
        }

        vector<ll> prefix(n);
        prefix[0] = a[0];
        for(ll i=1;i<n;i++){
            prefix[i]=max(prefix[i-1],a[i]);
        }

        //now we need to put a binary search for all the query
        for(ll i=0;i<q;i++){
            ll k=query[i];
            ll ans=binarysearch(query,prefix,k);
            cout<<ans<<" ";

        }cout<<endl;
    }
    
    return 0;
}
*/




/*
Move-Item -Force ".\B_Make_Almost_Equal_With_Mod.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

*/