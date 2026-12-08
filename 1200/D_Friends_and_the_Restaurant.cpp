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

        vector<ll> x(n),y(n),d(n);
        for(ll i=0;i<n;i++){
            cin>>x[i];
        }
        for(ll i=0;i<n;i++){
            cin>>y[i];
        }
        for(ll i=0;i<n;i++){
            d[i]=y[i]-x[i];
         
        }
        sort(d.begin(), d.end());
        ll right=n-1;
        ll left=0;
        ll ans=0;

        while(right>left){
            //thee richest one in the right and the poorest one in keft
            //we see the differencr and than see if the difference is greater thana 0 than we know they paired up
            if(d[right]+d[left]>=0){
                right--;
                left++;
                ans++;
            }else{
                //if no one is able to take the dect of anyone we know that we lost here and we need to return the answer as 0
                left++;
            }
        }

        cout<<ans<<endl;

    }
    
    return 0;
}




//D_Friends_and_the_Restaurant.cpp...1729D

/*

Move-Item ".\D_Friends_and_the_Restaurant.cpp" ".\1200\D_Friends_and_the_Restaurant.cpp"
git add "1200/D_Friends_and_the_Restaurant.cpp"
git commit -m "D_Friends_and_the_Restaurant.cpp"
git pull --rebase origin master
git push origin master

1704C

*/