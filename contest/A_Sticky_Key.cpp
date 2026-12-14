/**
 * explain this bro i didnt understand...you are saying teh answer is number of contuniours block of any element that is occuraing more than 1 time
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
        ll n;
        cin >> n;
        string s;
        cin >> s;

    set<string> st;
    for (ll i = 0; i < n; i++) {
        if (s[i] == s[i + 1]) {
            string orig = s.substr(0, i) + s.substr(i + 1);
            st.insert(orig);
        }
    }

    cout << st.size() << endl;
    }
    
    return 0;
}


/*

Move-Item ".\A_Sticky_Key.cpp" ".\contest\A_Sticky_Key.cpp"
git add "contest/A_Sticky_Key.cpp"
git commit -m "A_Sticky_Key.cpp"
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