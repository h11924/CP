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

        string a;
    cin >> a;
       ll ans=0;

        //so now we have all the required things in a 
       
        for(ll i=0;i<n;i++){
            //we are deleting 0.
            /*if(a[i+1]==0){
                //do cost+=k
                ans+=k;
                realk=k;

                while(k<n){
                    k=k*2;
                    if(a[i+1]==0){
                        ans+=k;
                    }
                    else{
                        break;
                    }
                }
            }else{
                //we got a 1 in btw 
                //we dont need to delet it so we are just moving realk++
                realk++;

            }

        }*/
        ll k = i + 1;
        ll mult = k; // Separate variable so we don't overwrite 'k'

        // Inner while loop: checks k, 2k, 3k, 4k... up to n
        while (mult <= n) {
            if (a[mult - 1] == '1') {
                // Hit an element in T, so we cannot delete any larger multiples
                break;
            }
            if (a[mult - 1] == '0') {
                // Needs to be deleted: add cost 'k' and mark as '2' (deleted)
                ans += k;
                a[mult - 1] = '2';
            }
            // If a[mult - 1] == '2', it was already deleted earlier, so skip it

            mult += k; // Move to the next multiple (not mult * 2)
        }

        

    }
    cout<<ans<<endl;
    
    
}
return 0;
}

//C_Removing_Smallest_Multiples.cpp

/*

Move-Item ".\C_Removing_Smallest_Multiples.cpp" ".\1200\C_Removing_Smallest_Multiples.cpp"
git add "1200/C_Removing_Smallest_Multiples.cpp"
git commit -m "C_Removing_Smallest_Multiples.cpp"
git pull --rebase origin master
git push origin master

*/
