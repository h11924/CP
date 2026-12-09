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
        ll n,m;
        cin>>n>>m;

        vector<ll>a(m);
        for(ll i=0;i<m;i++){
            cin>>a[i];
        }
        sort(a.begin(),a.end());
        vector<ll>gap;
        for(ll i=1;i<m;i++){
            gap.push_back(a[i]-a[i-1]-1);//put all the gaps here 
        }
        gap.push_back((a[0] - 1) + (n - a[m - 1]));//put the gap btw first and laste lement because of circle
        sort(gap.rbegin(),gap.rend());//largest gap first and than the smallest gap

        ll ans=0;
        ll days=0;//here we keep these days as we need to calculate the reducing gaps for each day
        //every 2 days the gap is redcing by 4
        //every 1 day the gap is redcing by 2
        ll saved=0;
        for(ll i=0;i<gap.size();i++){
            ll temp=gap[i]-days*2;//this will count the reducing gap of each day
            while(temp>0){
                saved++;
                days++; // FIX 2: increment 1 day for the first house protected
                temp -= 2;
                if (temp > 0) {
                    saved += temp;
                    days++; // FIX 2: only increment the 2nd day if there is still another side to protect
                    temp = 0; // FIX 3: uncommented so the while loop exits
                }

            }
            
        }

        cout<<n-saved<<endl;


    }
    
    return 0;
}
