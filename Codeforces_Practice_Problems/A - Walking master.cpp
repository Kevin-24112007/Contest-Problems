#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    ll a, b, c, d;
    cin >> a >> b >> c >> d;
    if(d < b || c > a+d-b) {
        cout << -1 << endl;
        return;
    }
    ll ans = (d-b) + (a-c + d-b);
    cout << ans << endl;
}

int main() {
	int t;
 	cin >> t;
	while(t--) {
	    solve();
	}
}
