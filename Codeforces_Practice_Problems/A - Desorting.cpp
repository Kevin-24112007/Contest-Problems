#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int N;
    cin >> N;
    vector<int> a(N);
    bool ok = false;
    for(int i = 0; i < N; i++) {
        cin >> a[i];
        if(i > 0 && a[i-1] > a[i]) {
            ok = true;
        }
    }
    if(!ok) {
        int ans = INT_MAX;
        for(int i = 1; i < N; i++) {
            ans = min(ans, abs(a[i]-a[i-1]) / 2 + 1);
        }
        cout << ans << endl;
    }
    else {
        cout << 0 << endl;
    }
}

int main() {
	int t;
 	cin >> t;
	while(t--) {
	    solve();
	}
}
