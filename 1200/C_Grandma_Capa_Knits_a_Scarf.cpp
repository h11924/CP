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

        string s;
        cin >> s;

        // PASS 1: On first mismatch, pick d = s[r]
        ll l = 0;
        ll r = s.size() - 1;
        ll d = -1;
        ll cnt1 = 0;
        bool ok1 = true;

        while (l < r) {
            if (s[l] == s[r]) {
                l++;
                r--;
            } else if (s[l] != s[r] && d == -1) { // First mismatch: lock d = s[r]
                d = s[r];
                cnt1++;
                r--;
            } else if (s[l] != s[r] && s[l] == d) { // Mismatch, left matches chosen char
                l++;
                cnt1++;
            } else if (s[l] != s[r] && s[r] == d) { // Mismatch, right matches chosen char
                r--;
                cnt1++;
            } else { // Mismatch, neither side matches our already-chosen char
                ok1 = false;
                break;
            }
        }

        // PASS 2: On first mismatch, pick d = s[l]
        l = 0;
        r = s.size() - 1;
        d = -1;
        ll cnt2 = 0;
        bool ok2 = true;

        while (l < r) {
            if (s[l] == s[r]) {
                l++;
                r--;
            } else if (s[l] != s[r] && d == -1) { // First mismatch: lock d = s[l]
                d = s[l];
                cnt2++;
                l++;
            } else if (s[l] != s[r] && s[l] == d) { // Mismatch, left matches chosen char
                l++;
                cnt2++;
            } else if (s[l] != s[r] && s[r] == d) { // Mismatch, right matches chosen char
                r--;
                cnt2++;
            } else { // Mismatch, neither side matches our already-chosen char
                ok2 = false;
                break;
            }
        }

        if (ok1 && ok2) {
            cout << min(cnt1, cnt2) << "\n";
        } else if (ok1) {
            cout << cnt1 << "\n";
        } else if (ok2) {
            cout << cnt2 << "\n";
        } else {
            cout << -1 << "\n";
        }
    }

    return 0;
}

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

        string s;
        cin>>s;

        ll l=0;
        ll r=s.size()-1;

        ll d=-1;
        ll cnt=0;

        while(l<=r){
            if(s[l]!=s[r] && s[l]==s[r-1]){//we see not same but l and r-1 are same
                if(d!=-1){
                    d=s[r];
                    cnt++;
                }else{
                    cout<<-1<<endl;
                    break;
                }

                r--;
            }else if(s[l]!=s[r] && s[r]==s[l+1]){
                d=s[l];
                cnt++;
                l++;
            }else if(s[l]!=s[r] && s[l]==d){
                l++;
                cnt++;

            }else if(s[l]!=s[r] && s[r]==d){
                r--;
                cnt++;
            }else if(s[l]==s[r]){
                r--;
                l++;
            }else{
                cout<<-1<<endl;
                continue;
            }

        }

        cout<<cnt<<endl;
    }

    return 0;
}

/*

Move-Item ".\C_Grandma_Capa_Knits_a_Scarf.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

C_Grandma_Capa_Knits_a_Scarf.cpp 1582C

*/

/*
Move-Item -Force ".\B_Make_Almost_Equal_With_Mod.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

*/
