#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int N;
    cin >> N;
    vector<int> a(N);
    int ans = 0;
    for(int i = 0; i < N; i++) {
        cin >> a[i];
        ans ^= a[i];
    }
    if(N%2 == 1) cout << ans << endl;
    else cout << (ans == 0 ? 0 : -1) << endl;
}

int main() {
	int t;
 	cin >> t;
	while(t--) {
	    solve();
	}
}
