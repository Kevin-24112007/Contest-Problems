#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int n, k, x;
    cin >> n >> k >> x;
    vector<int> a;
    for (int i = k; i >= 1; i--) {
        if (i == x) continue;
        int cnt = n/i;
        if(cnt > 0 && n - cnt * i == 1 && x == 1) {
            cnt--;
        }
        for(int j = 0; j < cnt; j++) {
            a.push_back(i);
        }
        n -= cnt * i;
    }
    if(n != 0 || a.empty()) {
        cout << "NO" << endl;
    }
    else {
        cout << "YES" << endl << a.size() << endl;
        for(int n : a) cout << n << " ";
        cout << endl;
    }
}

int main() {
	int t;
 	cin >> t;
	while(t--) {
	    solve();
	}
}
