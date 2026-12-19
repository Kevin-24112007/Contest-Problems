#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int N;
    cin >> N;
    vector<int> a(N-1);
    ll sum = 0;
    for(int i = 0; i < N-1; i++) {
        cin >> a[i];
        sum += a[i];
    }
    cout << -sum << endl;
}

int main() {
	int t;
	cin >> t;
	while(t--) {
	    solve();
	}
}
