#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int N;
    cin >> N;
    vector<int> a(N);
    int ans = INT_MAX;
    for(int i = 0; i < N; i++) {
        cin >> a[i];
        ans = min(ans, (a[i] >= 0 ? a[i] : -a[i]));
    }
    cout << ans;
}

int main() {
	int t = 1;
// 	cin >> t;
	while(t--) {
	    solve();
	}
}
