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
    ll n;
    char c;
    cin >> n >> c;

    string s;
    cin >> s;

    // Fix 2: Check that every character equals c (not just each other)
    bool found = true;
    for (ll i = 0; i < n; i++) {
        if (s[i] != c) {
            found = false;
            break;
        }
    }
    if (found) {
        cout << 0 << "\n";
        return;
    }//here we get 0 ops and done

    //ops 1 starts
    int last_x = -1;
for (int i = n; i >= 1; i--) {
    if (s[i - 1] == c) {
        last_x = i;
        break;
    }
}

if (last_x > n / 2) {
    cout << 1 << "\n" << last_x << "\n";
    return;
}

    cout << 2 << "\n" << n << " " << n - 1 << "\n";
}

int main() {
    fast_io();

    int t = 1;
    cin >> t;

    while (t--) {
        solve();
       /* ll n;
        char c;
        cin>>n;
        cin>>c;

        string s;
        cin>>s;

        bool found=true;
        //if all are same than we dont need any operation bro so we output 0 here
        for(ll i=1;i<s.size();i++){
            if(s[i-1]!=s[i]){
                found=false;
            }
        }
        if(found==true){
            cout<<0<<endl;
            continue;
        }

        //now we need to check for 1 op
        //we need to travel through all the n to see the position of it
        for (int x = n / 2 + 1; x <= n; x++) {
            if (s[x - 1] == c) {
                cout << 1 << "\n" << x << "\n";
                continue;
            }
        }

        cout<<2<<endl<<n<<" "<<n-1<<endl;

    }*/
    }

    return 0;
}

/*

Move-Item ".\C_Make_Them_Equal.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

C_Make_Them_Equal.cpp 1594C

*/

/*
Move-Item -Force ".\B_Make_Almost_Equal_With_Mod.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

*/
