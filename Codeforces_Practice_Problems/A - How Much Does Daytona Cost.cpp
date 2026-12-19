#include <bits/stdc++.h>
using namespace std;

void solve() {
    int N, K;
    cin >> N >> K;
    vector<int> a(N);
    bool ok = false;
    for(int i = 0; i < N; i++) {
        cin >> a[i];
        if(a[i] == K) {
            ok = true;
        }
    }
    cout << (ok ? "YES" : "NO") << endl;
}

int main() {
	int t;
	cin >> t;
	while(t--) {
	    solve();
	}
}
