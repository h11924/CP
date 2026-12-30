#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        int diff = -1;
        for (int i = 1; i < n; i++) {
            if (a[i] != a[0]) {
                diff = i;
                break;
            }
        }

        if (diff == -1) {
            cout << "NO\n";
            continue;
        }

        cout << "YES\n";
        for (int i = 1; i < n; i++) {
            if (a[i] != a[0]) cout << 1 << " " << i + 1 << "\n";
        }
        for (int i = 1; i < n; i++) {
            if (a[i] == a[0]) cout << diff + 1 << " " << i + 1 << "\n";
        }
    }
    return 0;
}

/*
D. Districts Connection
Codeforces: 1433D (rating 1200)
CP-31 sheet, 1200 rating: problem 30

git pull --rebase origin master
git add 1200/D_Districts_Connection.cpp
git commit -m "D_Districts_Connection.cpp"
git push origin master
*/
