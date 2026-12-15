#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int N;
    cin >> N;
    vector<ll> pre(N+1, 0);
    for(int i = 0; i < N; i++) {
        ll a;
        cin >> a;
        pre[i+1] = pre[i] + a;
    }
    ll ans = 0;
    for(int k = 1; k <= N/2; k++) {
        if(N%k == 0) {
            ll maxval = 0, minval = LLONG_MAX;
            for(int i = 0; i < N; i+=k) {
                ll w = pre[i+k] - pre[i];
                maxval = max(maxval, w);
                minval = min(minval, w);
            }
            ans = max(ans, maxval-minval);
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
