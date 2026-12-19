#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    ll N;
    cin >> N;
    int ans = 0;
    for(int n = 1; n <= 9; n++) {
        for(ll val = n; val <= N; val*= 10) {
            ans++;
        }
    }
    cout << ans << endl;
}

int main() {
	int t;
 	cin >> t;
	while(t--) {
	    solve();
	}
}
